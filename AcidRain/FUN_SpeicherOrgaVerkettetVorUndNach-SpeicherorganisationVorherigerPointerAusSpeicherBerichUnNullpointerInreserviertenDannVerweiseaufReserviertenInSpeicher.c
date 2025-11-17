/*
Die Funktion organisiert einen verketteten Speicher
*/
void FUN_SpeicherOrgaVerkettetVorUndNach_SpeicherorganisationVorherigerPointerAusSpeicherBerichUnNullpointerInreserviertenDannVerweiseaufReserviertenInSpeicher
               (int *param_1,int param_2,int param_3,int param_4)

{
  *(int *)(param_2 + 4) = param_4;
  *(int *)(param_2 + 8) = param_3;
  if (param_3 == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_3 + 4) = param_2;
  }
  if (param_4 != 0) {
    *(int *)(param_4 + 8) = param_2;
  }
  return;
}

