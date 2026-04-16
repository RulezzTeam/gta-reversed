/*
 * Decompiled function
 * Entry address: 0x1471a6c
 * Signature: undefined FUN_01471a6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: operator_new @ 0x1467ba0 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

void FUN_01471a6c(char *param_1,char param_2)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  int in_ECX;
  char *pcStack_8;
  
  sVar2 = _strlen(param_1);
  pvVar3 = operator_new(sVar2 + 1);
  *(void **)(in_ECX + 4) = pvVar3;
  cVar1 = param_2;
  while ((cVar1 != '\0' && (*param_1 == ' '))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  FUN_01467d9c(*(undefined4 *)(in_ECX + 4),param_1);
  if (param_2 != '\0') {
    sVar2 = _strlen(*(char **)(in_ECX + 4));
    for (pcStack_8 = (char *)(*(int *)(in_ECX + 4) + -1 + sVar2);
        (*pcStack_8 == ' ' && (*pcStack_8 = '\0', pcStack_8 != param_1)); pcStack_8 = pcStack_8 + -1
        ) {
    }
  }
  return;
}

