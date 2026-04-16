# Function: `LoadSettings`

> **Qualified Name:** `CControllerConfigManager::LoadSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c28fc` |
| **Signature** | `bool LoadSettings(CControllerConfigManager * this, int FileHandle)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x5c28fc` .. `0x5c2bcb` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:128
DWARF DIE: 98ef95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadSettings(CControllerConfigManager * this, int FileHandle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c28fc
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: bool LoadSettings(CControllerConfigManager * this, int FileHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: MakeControllerActionsBlank @ 0x5c241c | CControllerConfigManager
 * CALLEE: InitDefaultControlConfigJoyPad @ 0x5c2bcc | CControllerConfigManager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: CControllerConfig[4] * | CControllerConfig[4
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CControllerConfig * | CControllerConfig
 * TYPE: int[13] | int[13
 */

/* ControllerConfig.cpp:128
   DWARF DIE: 98ef95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadSettings(CControllerConfigManager * this, int FileHandle) */

bool __thiscall
CControllerConfigManager::LoadSettings(CControllerConfigManager *this,int FileHandle)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  OSFile pvVar4;
  CControllerConfig (*buffer) [4];
  CControllerConfig *pCVar5;
  long lVar6;
  int local_80;
  int local_7c [13];
  long local_48;
  
                    /* Unresolved local var: int SettingsVersionNumber@[???]
                       Unresolved local var: bool FileIsValid@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  if (FileHandle != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[50] FirstLine@[DW_OP_breg31(sp): +4] */
    pvVar4 = (OSFile)(long)FileHandle;
    CFileMgr::ReadBytes((u_native)pvVar4,(char *)local_7c,0x1d);
    iVar3 = strncmp((char *)local_7c,TopLineEmptyFile,0x1a);
    if (iVar3 != 0) {
      CFileMgr::Seek((u_native)pvVar4,0,0);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
      OS_FileRead(pvVar4,&local_80,4);
      if (7 < local_80) {
        pvVar4 = (OSFile)(long)FileHandle;
        iVar3 = -1;
                    /* Begin: lexical_block_1
                       Unresolved local var: int ControllerAction@[???]
                       Unresolved local var: int CheckControllerAction@[???]
                       Unresolved local var: int ControlNum@[???] */
        local_7c[0] = 0;
        do {
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
          iVar3 = iVar3 + 1;
          OS_FileRead(pvVar4,local_7c,4);
          if (iVar3 != local_7c[0]) goto LAB_005c2bc0;
          CFileMgr::Seek((u_native)pvVar4,8,1);
        } while (iVar3 < 0xb5);
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          OS_FileRead(pvVar4,local_7c,4);
          if (iVar3 != local_7c[0]) goto LAB_005c2bc0;
          CFileMgr::Seek((u_native)pvVar4,8,1);
        } while (iVar3 < 0xb5);
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          OS_FileRead(pvVar4,local_7c,4);
          if (iVar3 != local_7c[0]) goto LAB_005c2bc0;
          CFileMgr::Seek((u_native)pvVar4,8,1);
        } while (iVar3 < 0xb5);
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          OS_FileRead(pvVar4,local_7c,4);
          if (iVar3 != local_7c[0]) goto LAB_005c2bc0;
          CFileMgr::Seek((u_native)pvVar4,8,1);
        } while (iVar3 < 0xb5);
        CFileMgr::Seek((u_native)pvVar4,4,0);
        MakeControllerActionsBlank(&ControlsManager);
        buffer = ControlsManager.ConfigurationForAction;
        lVar6 = 0xb6;
        do {
          CFileMgr::Seek((u_native)pvVar4,4,1);
                    /* Begin: inline int32 ReadEndian<CControllerConfig>(u_native id,
                       CControllerConfig * pData, int32 count) */
          OS_FileRead(pvVar4,buffer,8);
          lVar6 = lVar6 + -1;
          buffer = buffer + 1;
        } while (lVar6 != 0);
        pCVar5 = ControlsManager.ConfigurationForAction[0] + 1;
        lVar6 = 0xb6;
        do {
          CFileMgr::Seek((u_native)pvVar4,4,1);
          OS_FileRead(pvVar4,pCVar5,8);
          lVar6 = lVar6 + -1;
          pCVar5 = pCVar5 + 4;
        } while (lVar6 != 0);
        pCVar5 = ControlsManager.ConfigurationForAction[0] + 2;
        lVar6 = 0xb6;
        do {
          CFileMgr::Seek((u_native)pvVar4,4,1);
          OS_FileRead(pvVar4,pCVar5,8);
          lVar6 = lVar6 + -1;
          pCVar5 = pCVar5 + 4;
        } while (lVar6 != 0);
        pCVar5 = ControlsManager.ConfigurationForAction[0] + 3;
        lVar6 = 0xb6;
        do {
          CFileMgr::Seek((u_native)pvVar4,4,1);
          OS_FileRead(pvVar4,pCVar5,8);
          lVar6 = lVar6 + -1;
          pCVar5 = pCVar5 + 4;
        } while (lVar6 != 0);
        if (ControlsManager.ConfigurationForAction[0][3].m_uiActionInitiator == 0) {
          InitDefaultControlConfigJoyPad(&ControlsManager,0x20);
        }
      }
    }
  }
  bVar2 = true;
LAB_005c2b98:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005c2bc0:
  bVar2 = false;
  goto LAB_005c2b98;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c28fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5c2914` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x5c2918` | **INT_ADD** | `(unique, 0x10000249, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x5c2918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5c2918` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 5 | `0x5c2924` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5c2928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5c2928` | **CBRANCH** | `` | `(ram, 0x5c2b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5c292c` | **INT_SEXT** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5c292c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 10 | `0x5c2930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c293c` | **CALL** | `` | `(ram, 0x31d6f0, 8), (unique, 0x10000259, 8), (unique, 0x10000261, 8),...` | Direct function call |
| 12 | `0x5c293c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5c293c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5c293c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5c293c` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c293c` | **CAST** | `(unique, 0x10000259, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 17 | `0x5c293c` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x5c2948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c2950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000269, 8), (unique, 0x10000139, 8),...` | Direct function call |
| 20 | `0x5c2950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5c2950` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5c2950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5c2950` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5c2950` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x98cd10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c2950` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5c2954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x5c2954` | **CBRANCH** | `` | `(ram, 0x5c2b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5c2964` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x10000271, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 29 | `0x5c2964` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5c2964` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5c2964` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5c2964` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5c2964` | **CAST** | `(unique, 0x10000271, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 34 | `0x5c2974` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const...` | Direct function call |
| 35 | `0x5c2974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5c2974` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5c2974` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5c2974` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5c2980` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7, 4), (stack, 0xffffffffffffff80, 4)` | Signed integer less-than (<) |
| 40 | `0x5c2980` | **CBRANCH** | `` | `(ram, 0x5c2b94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5c2984` | **INT_SEXT** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x5c2984` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 43 | `0x5c2988` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x5c298c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x5c2990` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5c2990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5c2990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5c2990` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5c2990` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5c2990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c299c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x5c29a0` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 53 | `0x5c29a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5c29a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5c29a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5c29a0` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5c29a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)` | Integer inequality comparison (!=) |
| 58 | `0x5c29ac` | **CBRANCH** | `` | `(ram, 0x5c2bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5c29bc` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x10000281, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 60 | `0x5c29bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5c29bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5c29bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5c29bc` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5c29bc` | **CAST** | `(unique, 0x10000281, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 65 | `0x5c29c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 66 | `0x5c29c4` | **CBRANCH** | `` | `(ram, 0x5c2990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5c29c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 68 | `0x5c29cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5c29cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5c29cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5c29cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5c29cc` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5c29cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c29d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x5c29dc` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 76 | `0x5c29dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c29dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c29dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c29dc` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5c29e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)` | Integer inequality comparison (!=) |
| 81 | `0x5c29e8` | **CBRANCH** | `` | `(ram, 0x5c2bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5c29f8` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x10000289, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 83 | `0x5c29f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5c29f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5c29f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5c29f8` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5c29f8` | **CAST** | `(unique, 0x10000289, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 88 | `0x5c2a00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 89 | `0x5c2a00` | **CBRANCH** | `` | `(ram, 0x5c29cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5c2a04` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 91 | `0x5c2a08` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5c2a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5c2a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5c2a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5c2a08` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5c2a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5c2a14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x5c2a18` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 99 | `0x5c2a18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5c2a18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5c2a18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5c2a18` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5c2a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)` | Integer inequality comparison (!=) |
| 104 | `0x5c2a24` | **CBRANCH** | `` | `(ram, 0x5c2bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5c2a34` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x10000291, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 106 | `0x5c2a34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5c2a34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5c2a34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5c2a34` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5c2a34` | **CAST** | `(unique, 0x10000291, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 111 | `0x5c2a3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 112 | `0x5c2a3c` | **CBRANCH** | `` | `(ram, 0x5c2a08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5c2a40` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 114 | `0x5c2a44` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5c2a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5c2a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5c2a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5c2a44` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5c2a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5c2a50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x5c2a54` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 122 | `0x5c2a54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5c2a54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5c2a54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5c2a54` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5c2a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)` | Integer inequality comparison (!=) |
| 127 | `0x5c2a60` | **CBRANCH** | `` | `(ram, 0x5c2bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5c2a70` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x10000299, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 129 | `0x5c2a70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5c2a70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5c2a70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5c2a70` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5c2a70` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 134 | `0x5c2a78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0xb5, 4)` | Signed integer less-than (<) |
| 135 | `0x5c2a78` | **CBRANCH** | `` | `(ram, 0x5c2a44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5c2a88` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x100002a1, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 137 | `0x5c2a88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5c2a88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5c2a88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5c2a88` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5c2a88` | **CAST** | `(unique, 0x100002a1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 142 | `0x5c2a98` | **CALL** | `` | `(ram, 0x5c241c, 8), (unique, 0x10000141, 8)` | Direct function call |
| 143 | `0x5c2a98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5c2a98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5c2a98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5c2a98` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5c2a98` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5c2aa0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c2aa0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000151, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5c2aa4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xb6, 8)` | Direct copy/assignment of a value |
| 151 | `0x5c2aa8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5c2aa8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5c2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5c2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5c2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5c2aa8` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5c2ab4` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x100002a9, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 158 | `0x5c2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5c2ab4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5c2ab4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5c2ab4` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5c2ab4` | **CAST** | `(unique, 0x100002a9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 163 | `0x5c2ac4` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 164 | `0x5c2ac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5c2ac4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5c2ac4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5c2ac4` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5c2ac8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 169 | `0x5c2acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5c2ad0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x5c2ad0` | **CBRANCH** | `` | `(ram, 0x5c2aa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5c2ad8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c2ad8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000159, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5c2ad8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c2ad8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5c2adc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xb6, 8)` | Direct copy/assignment of a value |
| 177 | `0x5c2ae0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5c2ae0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5c2ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5c2ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5c2ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5c2ae0` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5c2aec` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x100002b1, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 184 | `0x5c2aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5c2aec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5c2aec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5c2aec` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5c2aec` | **CAST** | `(unique, 0x100002b1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 189 | `0x5c2afc` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 190 | `0x5c2afc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5c2afc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5c2afc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5c2afc` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5c2b00` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 195 | `0x5c2b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x5c2b08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x5c2b08` | **CBRANCH** | `` | `(ram, 0x5c2ae0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5c2b10` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5c2b10` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000161, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c2b10` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5c2b10` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5c2b14` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xb6, 8)` | Direct copy/assignment of a value |
| 203 | `0x5c2b18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5c2b18` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5c2b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5c2b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5c2b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5c2b18` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5c2b24` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x100002b9, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 210 | `0x5c2b24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5c2b24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5c2b24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5c2b24` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5c2b24` | **CAST** | `(unique, 0x100002b9, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 215 | `0x5c2b34` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 216 | `0x5c2b34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5c2b34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5c2b34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5c2b34` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5c2b38` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 221 | `0x5c2b3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c2b40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x5c2b40` | **CBRANCH** | `` | `(ram, 0x5c2b18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x5c2b48` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5c2b48` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000169, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5c2b48` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5c2b48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000219, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x5c2b4c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xb6, 8)` | Direct copy/assignment of a value |
| 229 | `0x5c2b50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5c2b50` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5c2b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5c2b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5c2b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5c2b50` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5c2b5c` | **CALL** | `` | `(ram, 0x3268d0, 8), (unique, 0x100002c1, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 236 | `0x5c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5c2b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5c2b5c` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5c2b5c` | **CAST** | `(unique, 0x100002c1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 241 | `0x5c2b6c` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 242 | `0x5c2b6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5c2b6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5c2b6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5c2b6c` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5c2b70` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 247 | `0x5c2b74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x5c2b78` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x5c2b78` | **CBRANCH** | `` | `(ram, 0x5c2b50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5c2b80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcbf550, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x5c2b80` | **CBRANCH** | `` | `(ram, 0x5c2b94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 252 | `0x5c2b90` | **CALL** | `` | `(ram, 0x5c2bcc, 8), (unique, 0x10000149, 8), (const, 0x20, 4)` | Direct function call |
| 253 | `0x5c2b90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5c2b90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5c2b90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5c2b90` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5c2b90` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5c2b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5c2b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5c2b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5c2b94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 262 | `0x5c2b94` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5c2b98` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 264 | `0x5c2b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x5c2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5c2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5c2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5c2b98` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5c2b98` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5c2b98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 271 | `0x5c2ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 272 | `0x5c2ba4` | **CBRANCH** | `` | `(ram, 0x5c2bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5c2bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 274 | `0x5c2bbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 275 | `0x5c2bbc` | **COPY** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4)` | Direct copy/assignment of a value |
| 276 | `0x5c2bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5c2bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5c2bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5c2bc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 280 | `0x5c2bc0` | **MULTIEQUAL** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5c2bc4` | **BRANCH** | `` | `(ram, 0x5c2b98, 1)` | Unconditional jump to target address |
| 282 | `0x5c2bc8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 283 | `0x5c2bc8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 284 | `0x5c2bc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5c2bc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5c2bc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5c2bc8` | **INDIRECT** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5c2bc8` | **COPY** | `(ram, 0xcbf550, 4)` | `(ram, 0xcbf550, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x100000d8, 8) | ? | — | 29 | 558 | 529 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| buffer | (unique, 0x23700, 8) | ? | — | 1322 | 1796 | 474 |
| buffer | (unique, 0x24100, 8) | ? | — | 1322 | 1789 | 467 |
| buffer | (register, 0x40a8, 8) | ? | — | 327 | 1796 | 1469 |
| pvVar4 | (register, 0x4098, 8) | ? | — | 115 | 1824 | 1709 |
| pvVar4 | (register, 0x40a0, 8) | ? | — | 77 | 1814 | 1737 |
| FileHandle | (register, 0x4008, 4) | ? | — | 37 | 93 | 56 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 110 | 1350 | 1240 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 160 | 1356 | 1196 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 210 | 1362 | 1152 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 260 | 1368 | 1108 |
| iVar3 | (register, 0x4000, 4) | ? | — | 63 | 64 | 1 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 110 | 1350 | 1240 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 1350 | 1351 | 1 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 160 | 1356 | 1196 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 1356 | 1357 | 1 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 210 | 1362 | 1152 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 1362 | 1363 | 1 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 260 | 1368 | 1108 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 1368 | 1369 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 981 | 1737 | 756 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1735 | 1737 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1736 | 1737 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 36 | 1404 | 1368 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1380 | 1381 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1381 | 1404 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1382 | 1383 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 91 | 1414 | 1323 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1384 | 1414 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1384 | 1410 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1385 | 1414 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1386 | 1412 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1386 | 1410 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1387 | 1412 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1388 | 1411 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1388 | 1410 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1389 | 1411 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1390 | 1409 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1390 | 1410 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1391 | 1409 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1392 | 1393 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1393 | 1408 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1394 | 1408 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1394 | 1395 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1395 | 1408 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1396 | 1407 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1396 | 1397 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1397 | 1407 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1398 | 1406 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1398 | 1399 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1399 | 1406 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1400 | 1405 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1400 | 1401 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1401 | 1405 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1402 | 1404 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1404 | 1413 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1403 | 1413 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1410 | 1413 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1403 | 1403 | 0 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 328 | 1328 | 1000 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 317 | 1328 | 1011 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 328 | 1328 | 1000 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 357 | 1327 | 970 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 346 | 1327 | 981 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 357 | 1327 | 970 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 386 | 1326 | 940 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 375 | 1326 | 951 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 386 | 1326 | 940 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 415 | 1324 | 909 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 404 | 1324 | 920 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 415 | 1324 | 909 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 1321 | 1799 | 478 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 1320 | 1802 | 482 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 1318 | 1805 | 487 |
| pCVar5 | (unique, 0x24100, 8) | ? | — | 1321 | 1806 | 485 |
| pCVar5 | (unique, 0x24100, 8) | ? | — | 1320 | 1807 | 487 |
| pCVar5 | (unique, 0x24100, 8) | ? | — | 1318 | 1808 | 490 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 356 | 1799 | 1443 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 385 | 1802 | 1417 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 414 | 1805 | 1391 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1415 | 1439 | 24 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1415 | 1416 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1416 | 1439 | 23 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1417 | 1418 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1418 | 1439 | 21 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 97 | 1449 | 1352 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1419 | 1449 | 30 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 123 | 1445 | 1322 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1420 | 1449 | 29 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1421 | 1447 | 26 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 173 | 1445 | 1272 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1422 | 1447 | 25 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1423 | 1446 | 23 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 223 | 1445 | 1222 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1424 | 1446 | 22 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1425 | 1444 | 19 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 273 | 1445 | 1172 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1426 | 1444 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1427 | 1428 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1428 | 1443 | 15 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1429 | 1443 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1429 | 1430 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1430 | 1443 | 13 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1431 | 1442 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1431 | 1432 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1432 | 1442 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1433 | 1441 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1433 | 1434 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1434 | 1441 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1435 | 1440 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1435 | 1436 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1436 | 1440 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1437 | 1439 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1439 | 1448 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1438 | 1448 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1445 | 1448 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1438 | 1438 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 1474 | 1444 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1450 | 1451 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1451 | 1474 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1452 | 1453 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1453 | 1484 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1454 | 1484 | 30 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1454 | 1480 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1455 | 1484 | 29 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1456 | 1482 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1456 | 1480 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1457 | 1482 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1458 | 1481 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1458 | 1480 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1459 | 1481 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1460 | 1479 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1460 | 1480 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1461 | 1479 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1462 | 1463 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1463 | 1478 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1464 | 1478 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1464 | 1465 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1465 | 1478 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1466 | 1477 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1466 | 1467 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1467 | 1477 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1468 | 1476 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1468 | 1469 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1469 | 1476 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1470 | 1475 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1470 | 1471 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1471 | 1475 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1472 | 1474 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1474 | 1483 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 445 | 1483 | 1038 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1480 | 1483 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1473 | 1473 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| FileHandle | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| buffer | (register, 0x40a8, 8) | 0x5c2aa8 | CALL@0x5c2ac4, PTRADD@0x5c2acc |
| iVar3 | (register, 0x40a0, 4) | 0x5c2990 | INT_ADD@0x5c299c |
| iVar3 | (register, 0x40a0, 4) | 0x5c29cc | INT_ADD@0x5c29d8 |
| iVar3 | (register, 0x40a0, 4) | 0x5c2a08 | INT_ADD@0x5c2a14 |
| iVar3 | (register, 0x40a0, 4) | 0x5c2a44 | INT_ADD@0x5c2a50 |
| bVar2 | (register, 0x4000, 1) | 0x5c2b98 | COPY@0x5c2bbc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2990 | INDIRECT@0x5c29a0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c29cc | INDIRECT@0x5c29dc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2a08 | INDIRECT@0x5c2a18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2a44 | INDIRECT@0x5c2a54 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2aa8 | INDIRECT@0x5c2ab4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2ae0 | INDIRECT@0x5c2aec |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2b18 | INDIRECT@0x5c2b24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2b50 | INDIRECT@0x5c2b5c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2b94 | MULTIEQUAL@0x5c2b98 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2b98 | INDIRECT@0x5c2bc8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5c2bc0 | MULTIEQUAL@0x5c2b98 |
| lVar6 | (register, 0x40b8, 8) | 0x5c2aa8 | INT_ADD@0x5c2ac8 |
| lVar6 | (register, 0x40b8, 8) | 0x5c2ae0 | INT_ADD@0x5c2b00 |
| lVar6 | (register, 0x40b8, 8) | 0x5c2b18 | INT_ADD@0x5c2b38 |
| lVar6 | (register, 0x40b8, 8) | 0x5c2b50 | INT_ADD@0x5c2b70 |
| pCVar5 | (register, 0x40a8, 8) | 0x5c2ae0 | CALL@0x5c2afc, PTRADD@0x5c2b04 |
| pCVar5 | (register, 0x40a8, 8) | 0x5c2b18 | CALL@0x5c2b34, PTRADD@0x5c2b3c |
| pCVar5 | (register, 0x40a8, 8) | 0x5c2b50 | CALL@0x5c2b6c, PTRADD@0x5c2b74 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2990 | INDIRECT@0x5c29a0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c29cc | INDIRECT@0x5c29dc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2a08 | INDIRECT@0x5c2a18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2a44 | INDIRECT@0x5c2a54 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2aa8 | INDIRECT@0x5c2ab4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2ae0 | INDIRECT@0x5c2aec |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2b18 | INDIRECT@0x5c2b24 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2b50 | INDIRECT@0x5c2b5c |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2b94 | MULTIEQUAL@0x5c2b98 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2b98 | INDIRECT@0x5c2bc8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x5c2bc0 | MULTIEQUAL@0x5c2b98 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2990 | INDIRECT@0x5c29a0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c29cc | INDIRECT@0x5c29dc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2a08 | INDIRECT@0x5c2a18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2a44 | INDIRECT@0x5c2a54 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2aa8 | INDIRECT@0x5c2ab4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2ae0 | INDIRECT@0x5c2aec |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2b18 | INDIRECT@0x5c2b24 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2b50 | INDIRECT@0x5c2b5c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2b94 | MULTIEQUAL@0x5c2b98 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2b98 | INT_EQUAL@0x5c2ba0, INDIRECT@0x5c2bc8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x5c2bc0 | MULTIEQUAL@0x5c2b98 |

### SSA Def-Use Graph

Nodes: 154 | Edges: 391

## Decompiler AST

Nodes: 609 | Edges: 608

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c28fc | — |
| block_1 | BlockNode | B1 | 0x5c292c | — |
| block_2 | BlockNode | B2 | 0x5c2958 | — |
| block_3 | BlockNode | B3 | 0x5c2984 | — |
| block_4 | BlockNode | B4 | 0x5c2990 | — |
| block_5 | BlockNode | B5 | 0x5c29b0 | — |
| block_6 | BlockNode | B6 | 0x5c29c8 | — |
| block_7 | BlockNode | B7 | 0x5c29cc | — |
| block_8 | BlockNode | B8 | 0x5c29ec | — |
| block_9 | BlockNode | B9 | 0x5c2a04 | — |
| block_10 | BlockNode | B10 | 0x5c2a08 | — |
| block_11 | BlockNode | B11 | 0x5c2a28 | — |
| block_12 | BlockNode | B12 | 0x5c2a40 | — |
| block_13 | BlockNode | B13 | 0x5c2a44 | — |
| block_14 | BlockNode | B14 | 0x5c2bc0 | — |
| block_15 | BlockNode | B15 | 0x5c2a64 | — |
| block_16 | BlockNode | B16 | 0x5c2a7c | — |
| block_17 | BlockNode | B17 | 0x5c2aa8 | — |
| block_18 | BlockNode | B18 | 0x5c2ad4 | — |
| block_19 | BlockNode | B19 | 0x5c2ae0 | — |
| block_20 | BlockNode | B20 | 0x5c2b0c | — |
| block_21 | BlockNode | B21 | 0x5c2b18 | — |
| block_22 | BlockNode | B22 | 0x5c2b44 | — |
| block_23 | BlockNode | B23 | 0x5c2b50 | — |
| block_24 | BlockNode | B24 | 0x5c2b7c | — |
| block_25 | BlockNode | B25 | 0x5c2b84 | — |
| block_26 | BlockNode | B26 | 0x5c2b94 | — |
| block_27 | BlockNode | B27 | 0x5c2b98 | — |
| block_28 | BlockNode | B28 | 0x5c2bc8 | — |
| block_29 | BlockNode | B29 | 0x5c2ba8 | — |
| stmt_0 | StmtNode | assignment | 0x5c28fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5c2914 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2918 | 2 |
| expr_5 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5c2918 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c2918 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c2924 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c2928 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5c2928 | 7 |
| expr_15 | ExprNode | None (ram, 0x5c2b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c292c | 8 |
| expr_17 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c292c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000251, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c2930 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5c293c | 11 |
| expr_23 | ExprNode | None (ram, 0x31d6f0, 8), (unique, 0x10000259, 8), (unique, 0x10000261, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c293c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c293c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c293c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c293c | 15 |
| expr_31 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c293c | 16 |
| expr_33 | ExprNode | (unique, 0x10000259, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c293c | 17 |
| expr_35 | ExprNode | (unique, 0x10000261, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c2948 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5c2950 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000269, 8), (unique, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x5c2950 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c2950 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2950 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c2950 | 23 |
| expr_47 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c2950 | 24 |
| expr_49 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0x98cd10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c2950 | 25 |
| expr_51 | ExprNode | (unique, 0x10000269, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c2954 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5c2954 | 27 |
| expr_55 | ExprNode | None (ram, 0x5c2b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x5c2964 | 28 |
| expr_57 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x10000271, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x5c2964 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c2964 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c2964 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c2964 | 32 |
| expr_65 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c2964 | 33 |
| expr_67 | ExprNode | (unique, 0x10000271, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5c2974 | 34 |
| expr_69 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x40a0, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x5c2974 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c2974 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c2974 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c2974 | 38 |
| expr_77 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c2980 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (const, 0x7, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5c2980 | 40 |
| expr_81 | ExprNode | None (ram, 0x5c2b94, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c2984 | 41 |
| expr_83 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c2984 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (unique, 0x10000279, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c2988 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c298c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c2990 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c2990 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5c2990 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x5c2990 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x5c2990 | 49 |
| expr_99 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c2990 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c299c | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5c29a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x5c29a0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c29a0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x73, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c29a0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c29a0 | 56 |
| expr_113 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c29a8 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5c29ac | 58 |
| expr_117 | ExprNode | None (ram, 0x5c2bc0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5c29bc | 59 |
| expr_119 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x10000281, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x5c29bc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c29bc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c29bc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c29bc | 63 |
| expr_127 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c29bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000281, 8) (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c29c4 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0xb5, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5c29c4 | 66 |
| expr_133 | ExprNode | None (ram, 0x5c2990, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c29c8 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c29cc | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c29cc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x5c29cc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x5c29cc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5c29cc | 72 |
| expr_145 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c29cc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c29d8 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5c29dc | 75 |
| expr_151 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x5c29dc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c29dc | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c29dc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c29dc | 79 |
| expr_159 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c29e4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5c29e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x5c2bc0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x5c29f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x10000289, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c29f8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c29f8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c29f8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c29f8 | 86 |
| expr_173 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0xb8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c29f8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000289, 8) (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c2a00 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0xb5, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5c2a00 | 89 |
| expr_179 | ExprNode | None (ram, 0x5c29cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c2a04 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c2a08 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c2a08 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x5c2a08 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x5c2a08 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5c2a08 | 95 |
| expr_191 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c2a08 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c2a14 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | call | 0x5c2a18 | 98 |
| expr_197 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_198 | StmtNode | assignment | 0x5c2a18 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c2a18 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c2a18 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c2a18 | 102 |
| expr_205 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0xd7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c2a20 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5c2a24 | 104 |
| expr_209 | ExprNode | None (ram, 0x5c2bc0, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | call | 0x5c2a34 | 105 |
| expr_211 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x10000291, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x5c2a34 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xea, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c2a34 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xea, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c2a34 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c2a34 | 109 |
| expr_219 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0xea, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c2a34 | 110 |
| expr_221 | ExprNode | (unique, 0x10000291, 8) (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c2a3c | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0xb5, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5c2a3c | 112 |
| expr_225 | ExprNode | None (ram, 0x5c2a08, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c2a40 | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c2a44 | 114 |
| expr_229 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c2a44 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5c2a44 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x5c2a44 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x5c2a44 | 118 |
| expr_237 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c2a44 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c2a50 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | call | 0x5c2a54 | 121 |
| expr_243 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_244 | StmtNode | assignment | 0x5c2a54 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x109, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c2a54 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x109, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c2a54 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c2a54 | 125 |
| expr_251 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x109, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c2a5c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x5c2a60 | 127 |
| expr_255 | ExprNode | None (ram, 0x5c2bc0, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x5c2a70 | 128 |
| expr_257 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x10000299, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x5c2a70 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x11c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c2a70 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x11c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c2a70 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x11c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c2a70 | 132 |
| expr_265 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x11c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c2a70 | 133 |
| expr_267 | ExprNode | (unique, 0x10000299, 8) (register, 0x4098, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c2a78 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5c2a78 | 135 |
| expr_271 | ExprNode | None (ram, 0x5c2a44, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | call | 0x5c2a88 | 136 |
| expr_273 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x100002a1, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x5c2a88 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c2a88 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x12e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c2a88 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x12e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c2a88 | 140 |
| expr_281 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x12e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c2a88 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5c2a98 | 142 |
| expr_285 | ExprNode | None (ram, 0x5c241c, 8), (unique, 0x10000141, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c2a98 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c2a98 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x134, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c2a98 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x134, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c2a98 | 146 |
| expr_293 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x134, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c2a98 | 147 |
| expr_295 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c2aa0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c2aa0 | 149 |
| expr_299 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000151, 8), (const, 0x3910, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c2aa4 | 150 |
| expr_301 | ExprNode | (register, 0x40b8, 8) (const, 0xb6, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c2aa8 | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c2aa8 | 152 |
| expr_305 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c2aa8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x5c2aa8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x5c2aa8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5c2aa8 | 156 |
| expr_313 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_314 | StmtNode | call | 0x5c2ab4 | 157 |
| expr_315 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x100002a9, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x5c2ab4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c2ab4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x142, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c2ab4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x142, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c2ab4 | 161 |
| expr_323 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x142, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c2ab4 | 162 |
| expr_325 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4098, 8) | — | — |
| stmt_326 | StmtNode | call | 0x5c2ac4 | 163 |
| expr_327 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_328 | StmtNode | assignment | 0x5c2ac4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x147, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c2ac4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x147, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c2ac4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x147, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c2ac4 | 167 |
| expr_335 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x147, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c2ac8 | 168 |
| expr_337 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c2acc | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c2ad0 | 170 |
| expr_341 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x5c2ad0 | 171 |
| expr_343 | ExprNode | None (ram, 0x5c2aa8, 1), (unique, 0x31400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c2ad8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c2ad8 | 173 |
| expr_347 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000159, 8), (const, 0x3910, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c2ad8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c2ad8 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e9, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c2adc | 176 |
| expr_353 | ExprNode | (register, 0x40b8, 8) (const, 0xb6, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c2ae0 | 177 |
| expr_355 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c2ae0 | 178 |
| expr_357 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c2ae0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5c2ae0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x5c2ae0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5c2ae0 | 182 |
| expr_365 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_366 | StmtNode | call | 0x5c2aec | 183 |
| expr_367 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x100002b1, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x5c2aec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x15f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c2aec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x15f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c2aec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c2aec | 187 |
| expr_375 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x15f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c2aec | 188 |
| expr_377 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4098, 8) | — | — |
| stmt_378 | StmtNode | call | 0x5c2afc | 189 |
| expr_379 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_380 | StmtNode | assignment | 0x5c2afc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c2afc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x164, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c2afc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x164, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c2afc | 193 |
| expr_387 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x164, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c2b00 | 194 |
| expr_389 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c2b04 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c2b08 | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x5c2b08 | 197 |
| expr_395 | ExprNode | None (ram, 0x5c2ae0, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c2b10 | 198 |
| expr_397 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c2b10 | 199 |
| expr_399 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000161, 8), (const, 0x3910, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c2b10 | 200 |
| expr_401 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c2b10 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c2b14 | 202 |
| expr_405 | ExprNode | (register, 0x40b8, 8) (const, 0xb6, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c2b18 | 203 |
| expr_407 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c2b18 | 204 |
| expr_409 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c2b18 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x5c2b18 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x5c2b18 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x5c2b18 | 208 |
| expr_417 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | — | — |
| stmt_418 | StmtNode | call | 0x5c2b24 | 209 |
| expr_419 | ExprNode | None (ram, 0x3268d0, 8), (unique, 0x100002b9, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_420 | StmtNode | assignment | 0x5c2b24 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c2b24 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x17c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c2b24 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x17c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c2b24 | 213 |
| expr_427 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x17c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c2b24 | 214 |
| expr_429 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4098, 8) | — | — |
| stmt_430 | StmtNode | call | 0x5c2b34 | 215 |
| expr_431 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_432 | StmtNode | assignment | 0x5c2b34 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x181, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c2b34 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x181, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5c2b34 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x181, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c2b34 | 219 |
| expr_439 | ExprNode | (ram, 0xcbf550, 4) (ram, 0xcbf550, 4), (const, 0x181, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5c2b38 | 220 |
| expr_441 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c2b3c | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c2b40 | 222 |
| expr_445 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x5c2b40 | 223 |
| expr_447 | ExprNode | None (ram, 0x5c2b18, 1), (unique, 0x31400, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x5c2b48 | 224 |
| expr_449 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5c2b48 | 225 |
| expr_451 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000169, 8), (const, 0x3910, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5c2b48 | 226 |
| expr_453 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5c2b48 | 227 |
| expr_455 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000219, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c2b4c | 228 |
| expr_457 | ExprNode | (register, 0x40b8, 8) (const, 0xb6, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c2b50 | 229 |
| expr_459 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5c2b50 | 230 |
| expr_461 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5c2b50 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x5c2b50 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x5c2b50 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x5c2b50 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c28fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5c2914 | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x5c2918 | (unique, 0x10000249, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x10000249, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 3 | 0x5c2918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5c2918 | (unique, 0xc200, 8) = cast((unique, 0x10000249, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8) | inferred |
| 5 | 0x5c2924 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5c2928 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5c2928 | if ((unique, 0x31500, 1)) goto (ram, 0x5c2b94, 1) |  | (ram, 0x5c2b94, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5c292c | (unique, 0x10000251, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000251, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x5c292c | (register, 0x40a0, 8) = cast((unique, 0x10000251, 8)) | (register, 0x40a0, 8) | (unique, 0x10000251, 8) | inferred |
| 10 | 0x5c2930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 11 | 0x5c293c | (ram, 0x31d6f0, 8)((unique, 0x10000259, 8), (unique, 0x10000261, 8), (const, 0x1d, 4)) |  | (ram, 0x31d6f0, 8), (unique, 0x10000259, 8), (unique, 0x10000261, 8... | inferred |
| 12 | 0x5c293c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x32, 4) | inferred |
| 13 | 0x5c293c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x32, 4) | inferred |
| 14 | 0x5c293c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 15 | 0x5c293c | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x32, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x32, 4) | inferred |
| 16 | 0x5c293c | (unique, 0x10000259, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000259, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x5c293c | (unique, 0x10000261, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000261, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x5c2948 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 19 | 0x5c2950 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000269, 8), (unique, 0x10000139, 8), (const, 0x1a, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000269, 8), (unique, 0x10000139, 8... | inferred |
| 20 | 0x5c2950 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x5c2950 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x5c2950 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | inferred |
| 23 | 0x5c2950 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x3f, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x3f, 4) | inferred |
| 24 | 0x5c2950 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0x98cd10, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0x98cd10, 8) | inferred |
| 25 | 0x5c2950 | (unique, 0x10000269, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000269, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5c2954 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5c2954 | if ((unique, 0x31500, 1)) goto (ram, 0x5c2b94, 1) |  | (ram, 0x5c2b94, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x5c2964 | (ram, 0x3268d0, 8)((unique, 0x10000271, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x10000271, 8), (const, 0x0, 4), (cons... | inferred |
| 29 | 0x5c2964 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x48, 4) | inferred |
| 30 | 0x5c2964 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x48, 4) | inferred |
| 31 | 0x5c2964 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x48, 4) | inferred |
| 32 | 0x5c2964 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x48, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x48, 4) | inferred |
| 33 | 0x5c2964 | (unique, 0x10000271, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000271, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x5c2974 | (ram, 0x32dff0, 8)((register, 0x40a0, 8), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x40a0, 8), (register, 0x8, 8), (con... | inferred |
| 35 | 0x5c2974 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | inferred |
| 36 | 0x5c2974 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4d, 4) | inferred |
| 37 | 0x5c2974 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4d, 4) | inferred |
| 38 | 0x5c2974 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x4d, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x5c2980 | (unique, 0x2400, 1) = int_sless((const, 0x7, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x2400, 1) | (const, 0x7, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 40 | 0x5c2980 | if ((unique, 0x2400, 1)) goto (ram, 0x5c2b94, 1) |  | (ram, 0x5c2b94, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x5c2984 | (unique, 0x10000279, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000279, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x5c2984 | (register, 0x4098, 8) = cast((unique, 0x10000279, 8)) | (register, 0x4098, 8) | (unique, 0x10000279, 8) | inferred |
| 43 | 0x5c2988 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 44 | 0x5c298c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x5c2990 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x5c2990 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 47 | 0x5c2990 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 48 | 0x5c2990 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 49 | 0x5c2990 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 50 | 0x5c2990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 51 | 0x5c299c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 52 | 0x5c29a0 | (ram, 0x32dff0, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (c... | inferred |
| 53 | 0x5c29a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x73, 4) | inferred |
| 54 | 0x5c29a0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x73, 4) | inferred |
| 55 | 0x5c29a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x73, 4) | inferred |
| 56 | 0x5c29a0 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x73, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x73, 4) | inferred |
| 57 | 0x5c29a8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 58 | 0x5c29ac | if ((register, 0x108, 1)) goto (ram, 0x5c2bc0, 1) |  | (ram, 0x5c2bc0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5c29bc | (ram, 0x3268d0, 8)((unique, 0x10000281, 8), (const, 0x8, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x10000281, 8), (const, 0x8, 4), (cons... | inferred |
| 60 | 0x5c29bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x86, 4) | inferred |
| 61 | 0x5c29bc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x86, 4) | inferred |
| 62 | 0x5c29bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x86, 4) | inferred |
| 63 | 0x5c29bc | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x86, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x86, 4) | inferred |
| 64 | 0x5c29bc | (unique, 0x10000281, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000281, 8) | (register, 0x4098, 8) | inferred |
| 65 | 0x5c29c4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0xb5, 4) | inferred |
| 66 | 0x5c29c4 | if ((unique, 0x2400, 1)) goto (ram, 0x5c2990, 1) |  | (ram, 0x5c2990, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x5c29c8 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 68 | 0x5c29cc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 69 | 0x5c29cc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 70 | 0x5c29cc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 71 | 0x5c29cc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 72 | 0x5c29cc | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 73 | 0x5c29cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 74 | 0x5c29d8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 75 | 0x5c29dc | (ram, 0x32dff0, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (c... | inferred |
| 76 | 0x5c29dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x5c29dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa5, 4) | inferred |
| 78 | 0x5c29dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa5, 4) | inferred |
| 79 | 0x5c29dc | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0xa5, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0xa5, 4) | inferred |
| 80 | 0x5c29e4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 81 | 0x5c29e8 | if ((register, 0x108, 1)) goto (ram, 0x5c2bc0, 1) |  | (ram, 0x5c2bc0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5c29f8 | (ram, 0x3268d0, 8)((unique, 0x10000289, 8), (const, 0x8, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x10000289, 8), (const, 0x8, 4), (cons... | inferred |
| 83 | 0x5c29f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb8, 4) | inferred |
| 84 | 0x5c29f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb8, 4) | inferred |
| 85 | 0x5c29f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | inferred |
| 86 | 0x5c29f8 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0xb8, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0xb8, 4) | inferred |
| 87 | 0x5c29f8 | (unique, 0x10000289, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000289, 8) | (register, 0x4098, 8) | inferred |
| 88 | 0x5c2a00 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0xb5, 4) | inferred |
| 89 | 0x5c2a00 | if ((unique, 0x2400, 1)) goto (ram, 0x5c29cc, 1) |  | (ram, 0x5c29cc, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x5c2a04 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 91 | 0x5c2a08 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x5c2a08 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 93 | 0x5c2a08 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 94 | 0x5c2a08 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 95 | 0x5c2a08 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 96 | 0x5c2a08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 97 | 0x5c2a14 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 98 | 0x5c2a18 | (ram, 0x32dff0, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (c... | inferred |
| 99 | 0x5c2a18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd7, 4) | inferred |
| 100 | 0x5c2a18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd7, 4) | inferred |
| 101 | 0x5c2a18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd7, 4) | inferred |
| 102 | 0x5c2a18 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0xd7, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0xd7, 4) | inferred |
| 103 | 0x5c2a20 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 104 | 0x5c2a24 | if ((register, 0x108, 1)) goto (ram, 0x5c2bc0, 1) |  | (ram, 0x5c2bc0, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5c2a34 | (ram, 0x3268d0, 8)((unique, 0x10000291, 8), (const, 0x8, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x10000291, 8), (const, 0x8, 4), (cons... | inferred |
| 106 | 0x5c2a34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xea, 4) | inferred |
| 107 | 0x5c2a34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xea, 4) | inferred |
| 108 | 0x5c2a34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | inferred |
| 109 | 0x5c2a34 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0xea, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0xea, 4) | inferred |
| 110 | 0x5c2a34 | (unique, 0x10000291, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000291, 8) | (register, 0x4098, 8) | inferred |
| 111 | 0x5c2a3c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0xb5, 4) | inferred |
| 112 | 0x5c2a3c | if ((unique, 0x2400, 1)) goto (ram, 0x5c2a08, 1) |  | (ram, 0x5c2a08, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x5c2a40 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 114 | 0x5c2a44 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 115 | 0x5c2a44 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 116 | 0x5c2a44 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 117 | 0x5c2a44 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 118 | 0x5c2a44 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 119 | 0x5c2a44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 120 | 0x5c2a50 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 121 | 0x5c2a54 | (ram, 0x32dff0, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (c... | inferred |
| 122 | 0x5c2a54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x109, 4) | inferred |
| 123 | 0x5c2a54 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x109, 4) | inferred |
| 124 | 0x5c2a54 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | inferred |
| 125 | 0x5c2a54 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x109, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x109, 4) | inferred |
| 126 | 0x5c2a5c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 127 | 0x5c2a60 | if ((register, 0x108, 1)) goto (ram, 0x5c2bc0, 1) |  | (ram, 0x5c2bc0, 1), (register, 0x108, 1) | inferred |
| 128 | 0x5c2a70 | (ram, 0x3268d0, 8)((unique, 0x10000299, 8), (const, 0x8, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x10000299, 8), (const, 0x8, 4), (cons... | inferred |
| 129 | 0x5c2a70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11c, 4) | inferred |
| 130 | 0x5c2a70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11c, 4) | inferred |
| 131 | 0x5c2a70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x11c, 4) | inferred |
| 132 | 0x5c2a70 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x11c, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x11c, 4) | inferred |
| 133 | 0x5c2a70 | (unique, 0x10000299, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000299, 8) | (register, 0x4098, 8) | inferred |
| 134 | 0x5c2a78 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0xb5, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0xb5, 4) | inferred |
| 135 | 0x5c2a78 | if ((unique, 0x2400, 1)) goto (ram, 0x5c2a44, 1) |  | (ram, 0x5c2a44, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x5c2a88 | (ram, 0x3268d0, 8)((unique, 0x100002a1, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x100002a1, 8), (const, 0x4, 4), (cons... | inferred |
| 137 | 0x5c2a88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12e, 4) | inferred |
| 138 | 0x5c2a88 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12e, 4) | inferred |
| 139 | 0x5c2a88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12e, 4) | inferred |
| 140 | 0x5c2a88 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x12e, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x12e, 4) | inferred |
| 141 | 0x5c2a88 | (unique, 0x100002a1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002a1, 8) | (register, 0x4098, 8) | inferred |
| 142 | 0x5c2a98 | (ram, 0x5c241c, 8)((unique, 0x10000141, 8)) |  | (ram, 0x5c241c, 8), (unique, 0x10000141, 8) | inferred |
| 143 | 0x5c2a98 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x134, 4) | inferred |
| 144 | 0x5c2a98 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x134, 4) | inferred |
| 145 | 0x5c2a98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x134, 4) | inferred |
| 146 | 0x5c2a98 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x134, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x134, 4) | inferred |
| 147 | 0x5c2a98 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 148 | 0x5c2aa0 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 149 | 0x5c2aa0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x3910, 8)) | (unique, 0x24100, 8) | (unique, 0x10000151, 8), (const, 0x3910, 8) | inferred |
| 150 | 0x5c2aa4 | (register, 0x40b8, 8) = copy((const, 0xb6, 8)) | (register, 0x40b8, 8) | (const, 0xb6, 8) | inferred |
| 151 | 0x5c2aa8 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x5c2aa8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 153 | 0x5c2aa8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 154 | 0x5c2aa8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 155 | 0x5c2aa8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 156 | 0x5c2aa8 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 157 | 0x5c2ab4 | (ram, 0x3268d0, 8)((unique, 0x100002a9, 8), (const, 0x4, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x100002a9, 8), (const, 0x4, 4), (cons... | inferred |
| 158 | 0x5c2ab4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | inferred |
| 159 | 0x5c2ab4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x142, 4) | inferred |
| 160 | 0x5c2ab4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x142, 4) | inferred |
| 161 | 0x5c2ab4 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x142, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x142, 4) | inferred |
| 162 | 0x5c2ab4 | (unique, 0x100002a9, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002a9, 8) | (register, 0x4098, 8) | inferred |
| 163 | 0x5c2ac4 | (ram, 0x32dff0, 8)((register, 0x4098, 8), (register, 0x40a8, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (... | inferred |
| 164 | 0x5c2ac4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x147, 4) | inferred |
| 165 | 0x5c2ac4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x147, 4) | inferred |
| 166 | 0x5c2ac4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x147, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x147, 4) | inferred |
| 167 | 0x5c2ac4 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x147, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x147, 4) | inferred |
| 168 | 0x5c2ac8 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 169 | 0x5c2acc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 170 | 0x5c2ad0 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5c2ad0 | if ((unique, 0x31400, 1)) goto (ram, 0x5c2aa8, 1) |  | (ram, 0x5c2aa8, 1), (unique, 0x31400, 1) | inferred |
| 172 | 0x5c2ad8 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 173 | 0x5c2ad8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x3910, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000159, 8), (const, 0x3910, 8) | inferred |
| 174 | 0x5c2ad8 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5c2ad8 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5c2adc | (register, 0x40b8, 8) = copy((const, 0xb6, 8)) | (register, 0x40b8, 8) | (const, 0xb6, 8) | inferred |
| 177 | 0x5c2ae0 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x5c2ae0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 179 | 0x5c2ae0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 180 | 0x5c2ae0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 181 | 0x5c2ae0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 182 | 0x5c2ae0 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 183 | 0x5c2aec | (ram, 0x3268d0, 8)((unique, 0x100002b1, 8), (const, 0x4, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x100002b1, 8), (const, 0x4, 4), (cons... | inferred |
| 184 | 0x5c2aec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x15f, 4) | inferred |
| 185 | 0x5c2aec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x15f, 4) | inferred |
| 186 | 0x5c2aec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | inferred |
| 187 | 0x5c2aec | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x15f, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x15f, 4) | inferred |
| 188 | 0x5c2aec | (unique, 0x100002b1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002b1, 8) | (register, 0x4098, 8) | inferred |
| 189 | 0x5c2afc | (ram, 0x32dff0, 8)((register, 0x4098, 8), (register, 0x40a8, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (... | inferred |
| 190 | 0x5c2afc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | inferred |
| 191 | 0x5c2afc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x164, 4) | inferred |
| 192 | 0x5c2afc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x164, 4) | inferred |
| 193 | 0x5c2afc | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x164, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x164, 4) | inferred |
| 194 | 0x5c2b00 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 195 | 0x5c2b04 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 196 | 0x5c2b08 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5c2b08 | if ((unique, 0x31400, 1)) goto (ram, 0x5c2ae0, 1) |  | (ram, 0x5c2ae0, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x5c2b10 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 199 | 0x5c2b10 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x3910, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000161, 8), (const, 0x3910, 8) | inferred |
| 200 | 0x5c2b10 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5c2b10 | (unique, 0x24100, 8) = ptradd((unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000201, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5c2b14 | (register, 0x40b8, 8) = copy((const, 0xb6, 8)) | (register, 0x40b8, 8) | (const, 0xb6, 8) | inferred |
| 203 | 0x5c2b18 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x5c2b18 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 205 | 0x5c2b18 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 206 | 0x5c2b18 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 207 | 0x5c2b18 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 208 | 0x5c2b18 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 209 | 0x5c2b24 | (ram, 0x3268d0, 8)((unique, 0x100002b9, 8), (const, 0x4, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x100002b9, 8), (const, 0x4, 4), (cons... | inferred |
| 210 | 0x5c2b24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | inferred |
| 211 | 0x5c2b24 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17c, 4) | inferred |
| 212 | 0x5c2b24 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x17c, 4) | inferred |
| 213 | 0x5c2b24 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x17c, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x17c, 4) | inferred |
| 214 | 0x5c2b24 | (unique, 0x100002b9, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002b9, 8) | (register, 0x4098, 8) | inferred |
| 215 | 0x5c2b34 | (ram, 0x32dff0, 8)((register, 0x4098, 8), (register, 0x40a8, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (... | inferred |
| 216 | 0x5c2b34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x181, 4) | inferred |
| 217 | 0x5c2b34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x181, 4) | inferred |
| 218 | 0x5c2b34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x181, 4) | inferred |
| 219 | 0x5c2b34 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x181, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x181, 4) | inferred |
| 220 | 0x5c2b38 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 221 | 0x5c2b3c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 222 | 0x5c2b40 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5c2b40 | if ((unique, 0x31400, 1)) goto (ram, 0x5c2b18, 1) |  | (ram, 0x5c2b18, 1), (unique, 0x31400, 1) | inferred |
| 224 | 0x5c2b48 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 225 | 0x5c2b48 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x3910, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000169, 8), (const, 0x3910, 8) | inferred |
| 226 | 0x5c2b48 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5c2b48 | (unique, 0x24100, 8) = ptradd((unique, 0x10000219, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000219, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 228 | 0x5c2b4c | (register, 0x40b8, 8) = copy((const, 0xb6, 8)) | (register, 0x40b8, 8) | (const, 0xb6, 8) | inferred |
| 229 | 0x5c2b50 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 230 | 0x5c2b50 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 231 | 0x5c2b50 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 232 | 0x5c2b50 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 233 | 0x5c2b50 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 234 | 0x5c2b50 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 235 | 0x5c2b5c | (ram, 0x3268d0, 8)((unique, 0x100002c1, 8), (const, 0x4, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (unique, 0x100002c1, 8), (const, 0x4, 4), (cons... | inferred |
| 236 | 0x5c2b5c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x199, 4) | inferred |
| 237 | 0x5c2b5c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x199, 4) | inferred |
| 238 | 0x5c2b5c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x199, 4) | inferred |
| 239 | 0x5c2b5c | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x199, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x199, 4) | inferred |
| 240 | 0x5c2b5c | (unique, 0x100002c1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002c1, 8) | (register, 0x4098, 8) | inferred |
| 241 | 0x5c2b6c | (ram, 0x32dff0, 8)((register, 0x4098, 8), (register, 0x40a8, 8), (const, 0x8, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (... | inferred |
| 242 | 0x5c2b6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19e, 4) | inferred |
| 243 | 0x5c2b6c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x19e, 4) | inferred |
| 244 | 0x5c2b6c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4) | inferred |
| 245 | 0x5c2b6c | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x19e, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x19e, 4) | inferred |
| 246 | 0x5c2b70 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 247 | 0x5c2b74 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 248 | 0x5c2b78 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5c2b78 | if ((unique, 0x31400, 1)) goto (ram, 0x5c2b50, 1) |  | (ram, 0x5c2b50, 1), (unique, 0x31400, 1) | inferred |
| 250 | 0x5c2b80 | (unique, 0x31300, 1) = int_equal((ram, 0xcbf550, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcbf550, 4), (const, 0x0, 4) | inferred |
| 251 | 0x5c2b80 | if ((unique, 0x31300, 1)) goto (ram, 0x5c2b94, 1) |  | (ram, 0x5c2b94, 1), (unique, 0x31300, 1) | inferred |
| 252 | 0x5c2b90 | (ram, 0x5c2bcc, 8)((unique, 0x10000149, 8), (const, 0x20, 4)) |  | (ram, 0x5c2bcc, 8), (unique, 0x10000149, 8), (const, 0x20, 4) | inferred |
| 253 | 0x5c2b90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b3, 4) | inferred |
| 254 | 0x5c2b90 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b3, 4) | inferred |
| 255 | 0x5c2b90 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1b3, 4) | inferred |
| 256 | 0x5c2b90 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x1b3, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x1b3, 4) | inferred |
| 257 | 0x5c2b90 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 258 | 0x5c2b94 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 259 | 0x5c2b94 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 260 | 0x5c2b94 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 261 | 0x5c2b94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 262 | 0x5c2b94 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0... | inferred |
| 263 | 0x5c2b98 | (unique, 0x100002c9, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100002c9, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 264 | 0x5c2b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x5c2b98 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 266 | 0x5c2b98 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 267 | 0x5c2b98 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 268 | 0x5c2b98 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 269 | 0x5c2b98 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4) | inferred |
| 270 | 0x5c2b98 | (unique, 0xc200, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8) | inferred |
| 271 | 0x5c2ba0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 272 | 0x5c2ba4 | if ((register, 0x108, 1)) goto (ram, 0x5c2bc8, 1) |  | (ram, 0x5c2bc8, 1), (register, 0x108, 1) | inferred |
| 273 | 0x5c2bbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 274 | 0x5c2bbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 275 | 0x5c2bbc | (ram, 0xcbf550, 4) = copy((ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4) | inferred |
| 276 | 0x5c2bc0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 277 | 0x5c2bc0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 278 | 0x5c2bc0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 279 | 0x5c2bc0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 280 | 0x5c2bc0 | (ram, 0xcbf550, 4) = phi((ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0xcbf550, 4), (ram, 0... | inferred |
| 281 | 0x5c2bc4 | branch((ram, 0x5c2b98, 1)) |  | (ram, 0x5c2b98, 1) | inferred |
| 282 | 0x5c2bc8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 283 | 0x5c2bc8 | return  |  | (const, 0x1, 4) | inferred |
| 284 | 0x5c2bc8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e2, 4) | inferred |
| 285 | 0x5c2bc8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e2, 4) | inferred |
| 286 | 0x5c2bc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e2, 4) | inferred |
| 287 | 0x5c2bc8 | (ram, 0xcbf550, 4) = indirect((ram, 0xcbf550, 4), (const, 0x1e2, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4), (const, 0x1e2, 4) | inferred |
| 288 | 0x5c2bc8 | (ram, 0xcbf550, 4) = copy((ram, 0xcbf550, 4)) | (ram, 0xcbf550, 4) | (ram, 0xcbf550, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5c28fc\n0x5c2928"]
    BB1["Block 1\n0x5c292c\n0x5c2954"]
    BB2["Block 2\n0x5c2958\n0x5c2980"]
    BB3["Block 3\n0x5c2984\n0x5c298c"]
    BB4["Block 4\n0x5c2990\n0x5c29ac"]
    BB5["Block 5\n0x5c29b0\n0x5c29c4"]
    BB6["Block 6\n0x5c29c8\n0x5c29c8"]
    BB7["Block 7\n0x5c29cc\n0x5c29e8"]
    BB8["Block 8\n0x5c29ec\n0x5c2a00"]
    BB9["Block 9\n0x5c2a04\n0x5c2a04"]
    BB10["Block 10\n0x5c2a08\n0x5c2a24"]
    BB11["Block 11\n0x5c2a28\n0x5c2a3c"]
    BB12["Block 12\n0x5c2a40\n0x5c2a40"]
    BB13["Block 13\n0x5c2a44\n0x5c2a60"]
    BB14["Block 14\n0x5c2bc0\n0x5c2bc4"]
    BB15["Block 15\n0x5c2a64\n0x5c2a78"]
    BB16["Block 16\n0x5c2a7c\n0x5c2aa4"]
    BB17["Block 17\n0x5c2aa8\n0x5c2ad0"]
    BB18["Block 18\n0x5c2ad4\n0x5c2adc"]
    BB19["Block 19\n0x5c2ae0\n0x5c2b08"]
    BB20["Block 20\n0x5c2b0c\n0x5c2b14"]
    BB21["Block 21\n0x5c2b18\n0x5c2b40"]
    BB22["Block 22\n0x5c2b44\n0x5c2b4c"]
    BB23["Block 23\n0x5c2b50\n0x5c2b78"]
    BB24["Block 24\n0x5c2b7c\n0x5c2b80"]
    BB25["Block 25\n0x5c2b84\n0x5c2b90"]
    BB26["Block 26\n0x5c2b94\n0x5c2b94"]
    BB27["Block 27\n0x5c2b98\n0x5c2ba4"]
    BB28["Block 28\n0x5c2bc8\n0x5c2bc8"]
    BB29["Block 29\n0x5c2ba8\n0x5c2bbc"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB26
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c28fc | 0x5c2928 | 0 | 2 |
| 1 | 0x5c292c | 0x5c2954 | 1 | 2 |
| 2 | 0x5c2958 | 0x5c2980 | 1 | 2 |
| 3 | 0x5c2984 | 0x5c298c | 1 | 1 |
| 4 | 0x5c2990 | 0x5c29ac | 2 | 2 |
| 5 | 0x5c29b0 | 0x5c29c4 | 1 | 2 |
| 6 | 0x5c29c8 | 0x5c29c8 | 1 | 1 |
| 7 | 0x5c29cc | 0x5c29e8 | 2 | 2 |
| 8 | 0x5c29ec | 0x5c2a00 | 1 | 2 |
| 9 | 0x5c2a04 | 0x5c2a04 | 1 | 1 |
| 10 | 0x5c2a08 | 0x5c2a24 | 2 | 2 |
| 11 | 0x5c2a28 | 0x5c2a3c | 1 | 2 |
| 12 | 0x5c2a40 | 0x5c2a40 | 1 | 1 |
| 13 | 0x5c2a44 | 0x5c2a60 | 2 | 2 |
| 14 | 0x5c2bc0 | 0x5c2bc4 | 4 | 1 |
| 15 | 0x5c2a64 | 0x5c2a78 | 1 | 2 |
| 16 | 0x5c2a7c | 0x5c2aa4 | 1 | 1 |
| 17 | 0x5c2aa8 | 0x5c2ad0 | 2 | 2 |
| 18 | 0x5c2ad4 | 0x5c2adc | 1 | 1 |
| 19 | 0x5c2ae0 | 0x5c2b08 | 2 | 2 |
| 20 | 0x5c2b0c | 0x5c2b14 | 1 | 1 |
| 21 | 0x5c2b18 | 0x5c2b40 | 2 | 2 |
| 22 | 0x5c2b44 | 0x5c2b4c | 1 | 1 |
| 23 | 0x5c2b50 | 0x5c2b78 | 2 | 2 |
| 24 | 0x5c2b7c | 0x5c2b80 | 1 | 2 |
| 25 | 0x5c2b84 | 0x5c2b90 | 1 | 1 |
| 26 | 0x5c2b94 | 0x5c2b94 | 5 | 1 |
| 27 | 0x5c2b98 | 0x5c2ba4 | 2 | 2 |
| 28 | 0x5c2bc8 | 0x5c2bc8 | 1 | 0 |
| 29 | 0x5c2ba8 | 0x5c2bbc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5c28fc\n0x5c292b"]
    BB1["Block 1\n0x5c292c\n0x5c2957"]
    BB2["Block 2\n0x5c2958\n0x5c2983"]
    BB3["Block 3\n0x5c2984\n0x5c298f"]
    BB4["Block 4\n0x5c2990\n0x5c29af"]
    BB5["Block 5\n0x5c29b0\n0x5c29c7"]
    BB6["Block 6\n0x5c29c8\n0x5c29cb"]
    BB7["Block 7\n0x5c29cc\n0x5c29eb"]
    BB8["Block 8\n0x5c29ec\n0x5c2a03"]
    BB9["Block 9\n0x5c2a04\n0x5c2a07"]
    BB10["Block 10\n0x5c2a08\n0x5c2a27"]
    BB11["Block 11\n0x5c2a28\n0x5c2a3f"]
    BB12["Block 12\n0x5c2a40\n0x5c2a43"]
    BB13["Block 13\n0x5c2a44\n0x5c2a63"]
    BB14["Block 14\n0x5c2a64\n0x5c2a7b"]
    BB15["Block 15\n0x5c2a7c\n0x5c2aa7"]
    BB16["Block 16\n0x5c2aa8\n0x5c2ad3"]
    BB17["Block 17\n0x5c2ad4\n0x5c2adf"]
    BB18["Block 18\n0x5c2ae0\n0x5c2b0b"]
    BB19["Block 19\n0x5c2b0c\n0x5c2b17"]
    BB20["Block 20\n0x5c2b18\n0x5c2b43"]
    BB21["Block 21\n0x5c2b44\n0x5c2b4f"]
    BB22["Block 22\n0x5c2b50\n0x5c2b7b"]
    BB23["Block 23\n0x5c2b7c\n0x5c2b83"]
    BB24["Block 24\n0x5c2b84\n0x5c2b93"]
    BB25["Block 25\n0x5c2b94\n0x5c2b97"]
    BB26["Block 26\n0x5c2b98\n0x5c2ba7"]
    BB27["Block 27\n0x5c2ba8\n0x5c2bbf"]
    BB28["Block 28\n0x5c2bc0\n0x5c2bc7"]
    BB29["Block 29\n0x5c2bc8\n0x5c2bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"UNCONDITIONAL JUMP"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c28fc | 0x5c292b | 12 |
| 1 | 0x5c292c | 0x5c2957 | 11 |
| 2 | 0x5c2958 | 0x5c2983 | 11 |
| 3 | 0x5c2984 | 0x5c298f | 3 |
| 4 | 0x5c2990 | 0x5c29af | 8 |
| 5 | 0x5c29b0 | 0x5c29c7 | 6 |
| 6 | 0x5c29c8 | 0x5c29cb | 1 |
| 7 | 0x5c29cc | 0x5c29eb | 8 |
| 8 | 0x5c29ec | 0x5c2a03 | 6 |
| 9 | 0x5c2a04 | 0x5c2a07 | 1 |
| 10 | 0x5c2a08 | 0x5c2a27 | 8 |
| 11 | 0x5c2a28 | 0x5c2a3f | 6 |
| 12 | 0x5c2a40 | 0x5c2a43 | 1 |
| 13 | 0x5c2a44 | 0x5c2a63 | 8 |
| 14 | 0x5c2a64 | 0x5c2a7b | 6 |
| 15 | 0x5c2a7c | 0x5c2aa7 | 11 |
| 16 | 0x5c2aa8 | 0x5c2ad3 | 11 |
| 17 | 0x5c2ad4 | 0x5c2adf | 3 |
| 18 | 0x5c2ae0 | 0x5c2b0b | 11 |
| 19 | 0x5c2b0c | 0x5c2b17 | 3 |
| 20 | 0x5c2b18 | 0x5c2b43 | 11 |
| 21 | 0x5c2b44 | 0x5c2b4f | 3 |
| 22 | 0x5c2b50 | 0x5c2b7b | 11 |
| 23 | 0x5c2b7c | 0x5c2b83 | 2 |
| 24 | 0x5c2b84 | 0x5c2b93 | 4 |
| 25 | 0x5c2b94 | 0x5c2b97 | 1 |
| 26 | 0x5c2b98 | 0x5c2ba7 | 4 |
| 27 | 0x5c2ba8 | 0x5c2bbf | 6 |
| 28 | 0x5c2bc0 | 0x5c2bc7 | 2 |
| 29 | 0x5c2bc8 | 0x5c2bcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 4 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 0 | 26 |
| 0 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x5c241c, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x5c2bcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSettings["LoadSettings"]
    None_callee[""]
    LoadSettings -->|"call"| None_callee
    ReadBytes_callee["ReadBytes"]
    LoadSettings -->|"call"| ReadBytes_callee
    strncmp_callee["strncmp"]
    LoadSettings -->|"call"| strncmp_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    MakeControllerActionsBlank_callee["MakeControllerActionsBlank"]
    LoadSettings -->|"call"| MakeControllerActionsBlank_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    Seek_callee["Seek"]
    LoadSettings -->|"call"| Seek_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSettings -->|"call"| OS_FileRead_callee
    InitDefaultControlConfigJoyPad_callee["InitDefaultControlConfigJoyPad"]
    LoadSettings -->|"call"| InitDefaultControlConfigJoyPad_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadSettings -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5c2914` | No | No |  |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x5c293c` | No | Yes | ReadBytes |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x5c2950` | No | Yes | strncmp |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2964` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2974` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c29a0` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c29bc` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c29dc` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c29f8` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2a18` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2a34` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2a54` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2a70` | No | Yes | Seek |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2a88` | No | Yes | Seek |
| `MakeControllerActionsBlank` | `CControllerConfigManager` | `0x5c241c` | `0x5c2a98` | No | No |  |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2ab4` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2ac4` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2aec` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2afc` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2b24` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2b34` | No | Yes | OS_FileRead |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x5c2b5c` | No | Yes | Seek |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5c2b6c` | No | Yes | OS_FileRead |
| `InitDefaultControlConfigJoyPad` | `CControllerConfigManager` | `0x5c2bcc` | `0x5c2b90` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5c2bc8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ff8` | — | — | INDIRECTION | No | Yes |
| `0x8ce0b0` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

