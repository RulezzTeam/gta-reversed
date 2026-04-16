/*
 * Decompiled function
 * Entry address: 0x591a60
 * Signature: undefined FUN_00591a60(void * this, int param_1, int param_2, int param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char * | char
 */

void __thiscall FUN_00591a60(void *this,int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 1;
  local_4 = 1;
  if ((param_3 == 3) || (param_3 == 0)) {
    local_4 = -1;
    iVar2 = -1;
  }
  if ((param_3 == 3) || (param_3 == 1)) {
    for (pcVar1 = (char *)(param_1 * 0x1e + param_2 + 0x68 + (int)this);
        ((((int)(uint)*(byte *)(*(int *)((int)this + 0x14) + 2) <= param_1 ||
          ((int)(uint)*(byte *)(*(int *)((int)this + 0x14) + 3) <= param_2)) || (param_1 < 0)) ||
        ((param_2 < 0 || (*pcVar1 != '\0')))); pcVar1 = pcVar1 + iVar2 * 0x1e) {
      param_1 = param_1 + local_4;
    }
  }
  else {
    while ((((int)(uint)*(byte *)(*(int *)((int)this + 0x14) + 2) <= param_1 ||
            ((int)(uint)*(byte *)(*(int *)((int)this + 0x14) + 3) <= param_2)) ||
           ((param_1 < 0 ||
            ((param_2 < 0 || (*(char *)(param_1 * 0x1e + param_2 + 0x68 + (int)this) != '\0')))))))
    {
      param_2 = param_2 + iVar2;
    }
  }
  return;
}

