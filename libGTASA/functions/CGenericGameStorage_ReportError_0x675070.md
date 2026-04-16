# Function: `ReportError`

> **Qualified Name:** `CGenericGameStorage::ReportError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675070` |
| **Signature** | `void ReportError(eBlocks block, eSaveLoadError error)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x675070` .. `0x67534f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:677
DWARF DIE: cc116c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675070
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void ReportError(eBlocks block, eSaveLoadError error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: eSaveLoadError | eSaveLoadError
 * TYPE: eBlocks | eBlocks
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

/* GenericGameStorage_overlap.cpp:677
   DWARF DIE: cc116c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGenericGameStorage::ReportError(eBlocks block,eSaveLoadError error)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char acStack_b4 [100];
  undefined1[16] local_50;
  char cStack_4c;
  char cStack_4b;
  char cStack_4a;
  char cStack_49;
  char cStack_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  undefined2 uStack_44;
  char cStack_42;
  char cStack_41;
  uint local_40;
  
                    /* Unresolved local var: char[40] blockName@[DW_OP_fbreg: -64]
                       Unresolved local var: char[100] message@[DW_OP_breg31(sp): +12] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  switch(block) {
  case BLOCK_SIMPLE_VARIABLES:
    uVar7._0_1_ = 'A';
    uVar7._1_1_ = 'R';
    uVar7._2_1_ = 'I';
    uVar7._3_1_ = 'A';
    uVar7._4_1_ = 'B';
    uVar7._5_1_ = 'L';
    uVar7._6_1_ = 'E';
    uVar7._7_1_ = 'S';
    uVar6._0_1_ = 'S';
    uVar6._1_1_ = 'I';
    uVar6._2_1_ = 'M';
    uVar6._3_1_ = 'P';
    uVar6._4_1_ = 'L';
    uVar6._5_1_ = 'E';
    uVar6._6_1_ = '_';
    uVar6._7_1_ = 'V';
    local_40 = local_40 & 0xffffff00;
    goto LAB_006751d0;
  case BLOCK_SCRIPTS:
    uVar4._0_1_ = 'S';
    uVar4._1_1_ = 'C';
    uVar4._2_1_ = 'R';
    uVar4._3_1_ = 'I';
    uVar4._4_1_ = 'P';
    uVar4._5_1_ = 'T';
    uVar4._6_1_ = 'S';
    uVar4._7_1_ = '\0';
    break;
  case BLOCK_POOLS:
    cStack_4c = 'S';
    local_50 = 0x4c4f4f50;
    goto LAB_00675200;
  case BLOCK_GARAGES:
    uVar4._0_1_ = 'G';
    uVar4._1_1_ = 'A';
    uVar4._2_1_ = 'R';
    uVar4._3_1_ = 'A';
    uVar4._4_1_ = 'G';
    uVar4._5_1_ = 'E';
    uVar4._6_1_ = 'S';
    uVar4._7_1_ = '\0';
    break;
  case BLOCK_GAMELOGIC:
    uVar4._0_1_ = 'G';
    uVar4._1_1_ = 'A';
    uVar4._2_1_ = 'M';
    uVar4._3_1_ = 'E';
    uVar4._4_1_ = 'L';
    uVar4._5_1_ = 'O';
    uVar4._6_1_ = 'G';
    uVar4._7_1_ = 'I';
    cStack_48 = 'C';
    cStack_47 = '\0';
    break;
  case BLOCK_PATHS:
    cStack_4c = 'S';
    local_50 = 0x48544150;
    goto LAB_00675200;
  case BLOCK_PICKUPS:
    uVar4._0_1_ = 'P';
    uVar4._1_1_ = 'I';
    uVar4._2_1_ = 'C';
    uVar4._3_1_ = 'K';
    uVar4._4_1_ = 'U';
    uVar4._5_1_ = 'P';
    uVar4._6_1_ = 'S';
    uVar4._7_1_ = '\0';
    break;
  case BLOCK_PHONEINFO:
    uVar4._0_1_ = 'P';
    uVar4._1_1_ = 'H';
    uVar4._2_1_ = 'O';
    uVar4._3_1_ = 'N';
    uVar4._4_1_ = 'E';
    uVar4._5_1_ = 'I';
    uVar4._6_1_ = 'N';
    uVar4._7_1_ = 'F';
    cStack_48 = 'O';
    cStack_47 = '\0';
    break;
  case BLOCK_RESTART:
    uVar4._0_1_ = 'R';
    uVar4._1_1_ = 'E';
    uVar4._2_1_ = 'S';
    uVar4._3_1_ = 'T';
    uVar4._4_1_ = 'A';
    uVar4._5_1_ = 'R';
    uVar4._6_1_ = 'T';
    uVar4._7_1_ = '\0';
    break;
  case BLOCK_RADAR:
    cStack_4c = 'R';
    local_50 = 0x41444152;
    goto LAB_00675200;
  case BLOCK_ZONES:
    cStack_4c = 'S';
    local_50 = 0x454e4f5a;
    goto LAB_00675200;
  case BLOCK_GANGS:
    cStack_4c = 'S';
    local_50 = 0x474e4147;
    goto LAB_00675200;
  case BLOCK_CARGENERATORS:
    pcVar2 = "CAR GENERATORS";
    goto LAB_006751a8;
  case BLOCK_PEDGENERATORS:
    pcVar2 = "PED GENERATORS";
LAB_006751a8:
    uVar6 = *(undefined8 *)(pcVar2 + 7);
    uVar4 = *(undefined8 *)pcVar2;
    cStack_48 = (char)((ulong)uVar6 >> 8);
    cStack_47 = (char)((ulong)uVar6 >> 0x10);
    cStack_46 = (char)((ulong)uVar6 >> 0x18);
    cStack_45 = (char)((ulong)uVar6 >> 0x20);
    uStack_44 = (undefined2)((ulong)uVar6 >> 0x28);
    cStack_42 = (char)((ulong)uVar6 >> 0x38);
    break;
  case BLOCK_AUDIOSCRIPTOBJECT:
    uVar7._0_1_ = 'R';
    uVar7._1_1_ = 'I';
    uVar7._2_1_ = 'P';
    uVar7._3_1_ = 'T';
    uVar7._4_1_ = ' ';
    uVar7._5_1_ = 'O';
    uVar7._6_1_ = 'B';
    uVar7._7_1_ = 'J';
    uVar6._0_1_ = 'A';
    uVar6._1_1_ = 'U';
    uVar6._2_1_ = 'D';
    uVar6._3_1_ = 'I';
    uVar6._4_1_ = 'O';
    uVar6._5_1_ = ' ';
    uVar6._6_1_ = 'S';
    uVar6._7_1_ = 'C';
    local_40 = 0x544345;
LAB_006751d0:
    cStack_48 = (char)uVar7;
    cStack_47 = SUB81(uVar7,1);
    cStack_46 = SUB81(uVar7,2);
    cStack_45 = SUB81(uVar7,3);
    uStack_44 = SUB82(uVar7,4);
    cStack_42 = SUB81(uVar7,6);
    cStack_41 = SUB81(uVar7,7);
    local_50 = (undefined4)uVar6;
    cStack_4c = SUB81(uVar6,4);
    cStack_4b = SUB81(uVar6,5);
    cStack_4a = SUB81(uVar6,6);
    cStack_49 = SUB81(uVar6,7);
    goto joined_r0x00675280;
  case BLOCK_PLAYERINFO:
    uVar4._0_1_ = 'P';
    uVar4._1_1_ = 'L';
    uVar4._2_1_ = 'A';
    uVar4._3_1_ = 'Y';
    uVar4._4_1_ = 'E';
    uVar4._5_1_ = 'R';
    uVar4._6_1_ = 'I';
    uVar4._7_1_ = 'N';
    uVar5 = 0x4f46;
    goto LAB_00675300;
  case BLOCK_STATS:
    cStack_4c = 'S';
    local_50 = 0x54415453;
LAB_00675200:
    cStack_4b = '\0';
    goto joined_r0x00675280;
  case BLOCK_SETPIECES:
    uVar4._0_1_ = 'S';
    uVar4._1_1_ = 'E';
    uVar4._2_1_ = 'T';
    uVar4._3_1_ = ' ';
    uVar4._4_1_ = 'P';
    uVar4._5_1_ = 'I';
    uVar4._6_1_ = 'E';
    uVar4._7_1_ = 'C';
    uVar5 = 0x5345;
    goto LAB_00675300;
  case BLOCK_STREAMING:
    uVar4._0_1_ = 'S';
    uVar4._1_1_ = 'T';
    uVar4._2_1_ = 'R';
    uVar4._3_1_ = 'E';
    uVar4._4_1_ = 'A';
    uVar4._5_1_ = 'M';
    uVar4._6_1_ = 'I';
    uVar4._7_1_ = 'N';
    cStack_48 = 'G';
    cStack_47 = '\0';
    break;
  case BLOCK_PEDTYPE:
    uVar4._0_1_ = 'P';
    uVar4._1_1_ = 'E';
    uVar4._2_1_ = 'D';
    uVar4._3_1_ = ' ';
    uVar4._4_1_ = 'T';
    uVar4._5_1_ = 'Y';
    uVar4._6_1_ = 'P';
    uVar4._7_1_ = 'E';
    cStack_48 = 'S';
    cStack_47 = '\0';
    break;
  case BLOCK_TAGS:
    local_50 = 0x53474154;
    goto LAB_00675274;
  case BLOCK_IPLS:
    local_50 = 0x534c5049;
LAB_00675274:
    cStack_4c = '\0';
    goto joined_r0x00675280;
  case BLOCK_SHOPPING:
    pcVar2 = "SHOPPING";
    goto LAB_006752e4;
  case BLOCK_GANGWARS:
    pcVar2 = "GANGWARS";
LAB_006752e4:
    uVar4 = *(undefined8 *)pcVar2;
    cStack_48 = '\0';
    break;
  case BLOCK_STUNTJUMPS:
    uVar4._0_1_ = 'S';
    uVar4._1_1_ = 'T';
    uVar4._2_1_ = 'U';
    uVar4._3_1_ = 'N';
    uVar4._4_1_ = 'T';
    uVar4._5_1_ = 'J';
    uVar4._6_1_ = 'U';
    uVar4._7_1_ = 'M';
    uVar5 = 0x5350;
LAB_00675300:
    cStack_46 = '\0';
    cStack_48 = (char)uVar5;
    cStack_47 = (char)((ushort)uVar5 >> 8);
    break;
  default:
    goto switchD_006750ac_caseD_19;
  case BLOCK_USER_3DMARKERS:
    uVar4._0_1_ = 'U';
    uVar4._1_1_ = 'S';
    uVar4._2_1_ = 'E';
    uVar4._3_1_ = 'R';
    uVar4._4_1_ = '3';
    uVar4._5_1_ = 'D';
    uVar4._6_1_ = 'M';
    uVar4._7_1_ = 'A';
    cStack_48 = 'R';
    cStack_47 = 'K';
    cStack_46 = 'E';
    cStack_45 = 'R';
    uStack_44 = 0x53;
    break;
  case BLOCK_POSTEFFECTS:
    uVar4._0_1_ = 'P';
    uVar4._1_1_ = 'O';
    uVar4._2_1_ = 'S';
    uVar4._3_1_ = 'T';
    uVar4._4_1_ = 'E';
    uVar4._5_1_ = 'F';
    uVar4._6_1_ = 'F';
    uVar4._7_1_ = 'E';
    cStack_48 = 'C';
    cStack_47 = 'T';
    cStack_46 = 'S';
    cStack_45 = '\0';
  }
  local_50 = (undefined4)uVar4;
  cStack_4c = SUB81(uVar4,4);
  cStack_4b = SUB81(uVar4,5);
  cStack_4a = SUB81(uVar4,6);
  cStack_49 = SUB81(uVar4,7);
switchD_006750ac_caseD_19:
joined_r0x00675280:
  if (error == SLERROR_SYNC) {
    pcVar2 = "Saving error: %s";
  }
  else if (error == SLERROR_LOAD) {
    pcVar2 = "Loading error: %s";
  }
  else {
    if (error != SLERROR_SAVE) goto LAB_006752b0;
    pcVar2 = "Loading sync error: %s";
  }
  block = sprintf(acStack_b4,pcVar2,&local_50);
LAB_006752b0:
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(block);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675080` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x675084` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x675084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x675084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 4 | `0x6750ac` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x6750b8` | **PIECE** | `(register, 0x500e, 2)` | `(register, 0x500f, 1), (register, 0x500e, 1)` | Concatenate two values into a larger one |
| 6 | `0x6750b8` | **PIECE** | `(register, 0x500d, 3)` | `(register, 0x500e, 2), (register, 0x500d, 1)` | Concatenate two values into a larger one |
| 7 | `0x6750b8` | **PIECE** | `(register, 0x500c, 4)` | `(register, 0x500d, 3), (register, 0x500c, 1)` | Concatenate two values into a larger one |
| 8 | `0x6750b8` | **PIECE** | `(register, 0x500b, 5)` | `(register, 0x500c, 4), (register, 0x500b, 1)` | Concatenate two values into a larger one |
| 9 | `0x6750b8` | **PIECE** | `(register, 0x500a, 6)` | `(register, 0x500b, 5), (register, 0x500a, 1)` | Concatenate two values into a larger one |
| 10 | `0x6750b8` | **PIECE** | `(register, 0x5009, 7)` | `(register, 0x500a, 6), (register, 0x5009, 1)` | Concatenate two values into a larger one |
| 11 | `0x6750b8` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x5009, 7), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 12 | `0x6750b8` | **COPY** | `(register, 0x5008, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 13 | `0x6750b8` | **COPY** | `(register, 0x5009, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 14 | `0x6750b8` | **COPY** | `(register, 0x500a, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 15 | `0x6750b8` | **COPY** | `(register, 0x500b, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 16 | `0x6750b8` | **COPY** | `(register, 0x500c, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| 17 | `0x6750b8` | **COPY** | `(register, 0x500d, 1)` | `(const, 0x4c, 1)` | Direct copy/assignment of a value |
| 18 | `0x6750b8` | **COPY** | `(register, 0x500e, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 19 | `0x6750b8` | **COPY** | `(register, 0x500f, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 20 | `0x6750b8` | **PIECE** | `(register, 0x5006, 2)` | `(register, 0x5007, 1), (register, 0x5006, 1)` | Concatenate two values into a larger one |
| 21 | `0x6750b8` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 22 | `0x6750b8` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 23 | `0x6750b8` | **PIECE** | `(register, 0x5003, 5)` | `(register, 0x5004, 4), (register, 0x5003, 1)` | Concatenate two values into a larger one |
| 24 | `0x6750b8` | **PIECE** | `(register, 0x5002, 6)` | `(register, 0x5003, 5), (register, 0x5002, 1)` | Concatenate two values into a larger one |
| 25 | `0x6750b8` | **PIECE** | `(register, 0x5001, 7)` | `(register, 0x5002, 6), (register, 0x5001, 1)` | Concatenate two values into a larger one |
| 26 | `0x6750b8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5001, 7), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 27 | `0x6750b8` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 28 | `0x6750b8` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 29 | `0x6750b8` | **COPY** | `(register, 0x5002, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 30 | `0x6750b8` | **COPY** | `(register, 0x5003, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 31 | `0x6750b8` | **COPY** | `(register, 0x5004, 1)` | `(const, 0x4c, 1)` | Direct copy/assignment of a value |
| 32 | `0x6750b8` | **COPY** | `(register, 0x5005, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 33 | `0x6750b8` | **COPY** | `(register, 0x5006, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 34 | `0x6750b8` | **COPY** | `(register, 0x5007, 1)` | `(const, 0x56, 1)` | Direct copy/assignment of a value |
| 35 | `0x6750bc` | **INT_AND** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 36 | `0x6750c0` | **BRANCH** | `` | `(ram, 0x6751d0, 1)` | Unconditional jump to target address |
| 37 | `0x6750d0` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 38 | `0x6750d0` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 39 | `0x6750d0` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 40 | `0x6750d0` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 41 | `0x6750d0` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 42 | `0x6750d0` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 43 | `0x6750d0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 44 | `0x6750d0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 45 | `0x6750d0` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 46 | `0x6750d0` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 47 | `0x6750d0` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 48 | `0x6750d0` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 49 | `0x6750d0` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 50 | `0x6750d0` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 51 | `0x6750d0` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x6750d4` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 53 | `0x6750dc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 54 | `0x6750e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4c4f4f50, 4)` | Direct copy/assignment of a value |
| 55 | `0x6750e4` | **BRANCH** | `` | `(ram, 0x675200, 1)` | Unconditional jump to target address |
| 56 | `0x6750f4` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 57 | `0x6750f4` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 58 | `0x6750f4` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 59 | `0x6750f4` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 60 | `0x6750f4` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 61 | `0x6750f4` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 62 | `0x6750f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 63 | `0x6750f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 64 | `0x6750f4` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 65 | `0x6750f4` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 66 | `0x6750f4` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 67 | `0x6750f4` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 68 | `0x6750f4` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 69 | `0x6750f4` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 70 | `0x6750f4` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x6750f8` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 72 | `0x675104` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 73 | `0x675104` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 74 | `0x675104` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 75 | `0x675104` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 76 | `0x675104` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 77 | `0x675104` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 78 | `0x675104` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 79 | `0x675104` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 80 | `0x675104` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 81 | `0x675104` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 82 | `0x675104` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 83 | `0x675104` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x4c, 1)` | Direct copy/assignment of a value |
| 84 | `0x675104` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 85 | `0x675104` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 86 | `0x675104` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 87 | `0x67510c` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 88 | `0x67510c` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x675110` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 90 | `0x675118` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 91 | `0x67511c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x48544150, 4)` | Direct copy/assignment of a value |
| 92 | `0x675120` | **BRANCH** | `` | `(ram, 0x675200, 1)` | Unconditional jump to target address |
| 93 | `0x675130` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 94 | `0x675130` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 95 | `0x675130` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 96 | `0x675130` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 97 | `0x675130` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 98 | `0x675130` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 99 | `0x675130` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 100 | `0x675130` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 101 | `0x675130` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 102 | `0x675130` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 103 | `0x675130` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 104 | `0x675130` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 105 | `0x675130` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 106 | `0x675130` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 107 | `0x675130` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x675134` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 109 | `0x675140` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 110 | `0x675140` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 111 | `0x675140` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 112 | `0x675140` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 113 | `0x675140` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 114 | `0x675140` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 115 | `0x675140` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 116 | `0x675140` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 117 | `0x675140` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 118 | `0x675140` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 119 | `0x675140` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 120 | `0x675140` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 121 | `0x675140` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 122 | `0x675140` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 123 | `0x675140` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 124 | `0x675148` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 125 | `0x675148` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x67514c` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 127 | `0x67515c` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 128 | `0x67515c` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 129 | `0x67515c` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 130 | `0x67515c` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 131 | `0x67515c` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 132 | `0x67515c` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 133 | `0x67515c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 134 | `0x67515c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 135 | `0x67515c` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 136 | `0x67515c` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 137 | `0x67515c` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 138 | `0x67515c` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 139 | `0x67515c` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 140 | `0x67515c` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 141 | `0x67515c` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x675160` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 143 | `0x675168` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 144 | `0x67516c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x41444152, 4)` | Direct copy/assignment of a value |
| 145 | `0x675170` | **BRANCH** | `` | `(ram, 0x675200, 1)` | Unconditional jump to target address |
| 146 | `0x675178` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 147 | `0x67517c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x454e4f5a, 4)` | Direct copy/assignment of a value |
| 148 | `0x675180` | **BRANCH** | `` | `(ram, 0x675200, 1)` | Unconditional jump to target address |
| 149 | `0x675188` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 150 | `0x67518c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x474e4147, 4)` | Direct copy/assignment of a value |
| 151 | `0x675190` | **BRANCH** | `` | `(ram, 0x675200, 1)` | Unconditional jump to target address |
| 152 | `0x675198` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85b013, 8)` | Direct copy/assignment of a value |
| 153 | `0x67519c` | **BRANCH** | `` | `(ram, 0x6751a8, 1)` | Unconditional jump to target address |
| 154 | `0x6751a4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85b022, 8)` | Direct copy/assignment of a value |
| 155 | `0x6751a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6751a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 157 | `0x6751a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6751a8` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 159 | `0x6751ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 160 | `0x6751ac` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 161 | `0x6751b0` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100000e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x6751b0` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x100000ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x6751b0` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x100000f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x6751b0` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x100000fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x6751b0` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(unique, 0x10000106, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x6751b0` | **SUBPIECE** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x1000010e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x6751b0` | **INT_RIGHT** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x6751b0` | **INT_RIGHT** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000142, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x6751b0` | **INT_RIGHT** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x6751b0` | **INT_RIGHT** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000152, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x6751b0` | **INT_RIGHT** | `(unique, 0x10000106, 8)` | `(unique, 0x1000015a, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x6751b0` | **INT_RIGHT** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000162, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x6751b0` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 174 | `0x6751b0` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 175 | `0x6751b0` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 176 | `0x6751b0` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 177 | `0x6751b0` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 178 | `0x6751b0` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 179 | `0x6751b4` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 180 | `0x6751c0` | **PIECE** | `(register, 0x500e, 2)` | `(register, 0x500f, 1), (register, 0x500e, 1)` | Concatenate two values into a larger one |
| 181 | `0x6751c0` | **PIECE** | `(register, 0x500d, 3)` | `(register, 0x500e, 2), (register, 0x500d, 1)` | Concatenate two values into a larger one |
| 182 | `0x6751c0` | **PIECE** | `(register, 0x500c, 4)` | `(register, 0x500d, 3), (register, 0x500c, 1)` | Concatenate two values into a larger one |
| 183 | `0x6751c0` | **PIECE** | `(register, 0x500b, 5)` | `(register, 0x500c, 4), (register, 0x500b, 1)` | Concatenate two values into a larger one |
| 184 | `0x6751c0` | **PIECE** | `(register, 0x500a, 6)` | `(register, 0x500b, 5), (register, 0x500a, 1)` | Concatenate two values into a larger one |
| 185 | `0x6751c0` | **PIECE** | `(register, 0x5009, 7)` | `(register, 0x500a, 6), (register, 0x5009, 1)` | Concatenate two values into a larger one |
| 186 | `0x6751c0` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x5009, 7), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 187 | `0x6751c0` | **COPY** | `(register, 0x5008, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 188 | `0x6751c0` | **COPY** | `(register, 0x5009, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 189 | `0x6751c0` | **COPY** | `(register, 0x500a, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 190 | `0x6751c0` | **COPY** | `(register, 0x500b, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 191 | `0x6751c0` | **COPY** | `(register, 0x500c, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 192 | `0x6751c0` | **COPY** | `(register, 0x500d, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 193 | `0x6751c0` | **COPY** | `(register, 0x500e, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| 194 | `0x6751c0` | **COPY** | `(register, 0x500f, 1)` | `(const, 0x4a, 1)` | Direct copy/assignment of a value |
| 195 | `0x6751c0` | **PIECE** | `(register, 0x5006, 2)` | `(register, 0x5007, 1), (register, 0x5006, 1)` | Concatenate two values into a larger one |
| 196 | `0x6751c0` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 197 | `0x6751c0` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 198 | `0x6751c0` | **PIECE** | `(register, 0x5003, 5)` | `(register, 0x5004, 4), (register, 0x5003, 1)` | Concatenate two values into a larger one |
| 199 | `0x6751c0` | **PIECE** | `(register, 0x5002, 6)` | `(register, 0x5003, 5), (register, 0x5002, 1)` | Concatenate two values into a larger one |
| 200 | `0x6751c0` | **PIECE** | `(register, 0x5001, 7)` | `(register, 0x5002, 6), (register, 0x5001, 1)` | Concatenate two values into a larger one |
| 201 | `0x6751c0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5001, 7), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 202 | `0x6751c0` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 203 | `0x6751c0` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 204 | `0x6751c0` | **COPY** | `(register, 0x5002, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 205 | `0x6751c0` | **COPY** | `(register, 0x5003, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 206 | `0x6751c0` | **COPY** | `(register, 0x5004, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 207 | `0x6751c0` | **COPY** | `(register, 0x5005, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 208 | `0x6751c0` | **COPY** | `(register, 0x5006, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 209 | `0x6751c0` | **COPY** | `(register, 0x5007, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 210 | `0x6751cc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x544345, 4)` | Direct copy/assignment of a value |
| 211 | `0x6751d0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6751d0` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 1)` | `(register, 0x5000, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb5, 1)` | `(register, 0x5000, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb6, 1)` | `(register, 0x5000, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb7, 1)` | `(register, 0x5000, 8), (const, 0x7, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(register, 0x5008, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(register, 0x5008, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(register, 0x5008, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 2)` | `(register, 0x5008, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffbe, 1)` | `(register, 0x5008, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x6751d0` | **SUBPIECE** | `(stack, 0xffffffffffffffbf, 1)` | `(register, 0x5008, 8), (const, 0x7, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x6751d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6751e8` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 227 | `0x6751e8` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 228 | `0x6751e8` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 229 | `0x6751e8` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 230 | `0x6751e8` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 231 | `0x6751e8` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 232 | `0x6751e8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 233 | `0x6751e8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 234 | `0x6751e8` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x4c, 1)` | Direct copy/assignment of a value |
| 235 | `0x6751e8` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 236 | `0x6751e8` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x59, 1)` | Direct copy/assignment of a value |
| 237 | `0x6751e8` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 238 | `0x6751e8` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 239 | `0x6751e8` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 240 | `0x6751e8` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 241 | `0x6751ec` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x4f46, 2)` | Direct copy/assignment of a value |
| 242 | `0x6751f0` | **BRANCH** | `` | `(ram, 0x675300, 1)` | Unconditional jump to target address |
| 243 | `0x6751f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 244 | `0x6751fc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x54415453, 4)` | Direct copy/assignment of a value |
| 245 | `0x675200` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x675200` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x675200` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x675214` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85b0cf, 8)` | Direct copy/assignment of a value |
| 249 | `0x675218` | **BRANCH** | `` | `(ram, 0x6752a4, 1)` | Unconditional jump to target address |
| 250 | `0x675224` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 251 | `0x675224` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 252 | `0x675224` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 253 | `0x675224` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 254 | `0x675224` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 255 | `0x675224` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 256 | `0x675224` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 257 | `0x675224` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 258 | `0x675224` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 259 | `0x675224` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 260 | `0x675224` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 261 | `0x675224` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 262 | `0x675224` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 263 | `0x675224` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 264 | `0x675224` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 265 | `0x675228` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x5345, 2)` | Direct copy/assignment of a value |
| 266 | `0x67522c` | **BRANCH** | `` | `(ram, 0x675300, 1)` | Unconditional jump to target address |
| 267 | `0x675238` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 268 | `0x675238` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 269 | `0x675238` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 270 | `0x675238` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 271 | `0x675238` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 272 | `0x675238` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 273 | `0x675238` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 274 | `0x675238` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 275 | `0x675238` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 276 | `0x675238` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 277 | `0x675238` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 278 | `0x675238` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 279 | `0x675238` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 280 | `0x675238` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 281 | `0x675238` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 282 | `0x675240` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 283 | `0x675240` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 284 | `0x675244` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 285 | `0x675250` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 286 | `0x675250` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 287 | `0x675250` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 288 | `0x675250` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 289 | `0x675250` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 290 | `0x675250` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 291 | `0x675250` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 292 | `0x675250` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 293 | `0x675250` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 294 | `0x675250` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 295 | `0x675250` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 296 | `0x675250` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 297 | `0x675250` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x59, 1)` | Direct copy/assignment of a value |
| 298 | `0x675250` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 299 | `0x675250` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 300 | `0x675258` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 301 | `0x675258` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 302 | `0x67525c` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 303 | `0x675264` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x53474154, 4)` | Direct copy/assignment of a value |
| 304 | `0x675268` | **BRANCH** | `` | `(ram, 0x675274, 1)` | Unconditional jump to target address |
| 305 | `0x675270` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x534c5049, 4)` | Direct copy/assignment of a value |
| 306 | `0x675274` | **COPY** | `(stack, 0xffffffffffffffb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x675274` | **MULTIEQUAL** | `(unique, 0x53700, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x67527c` | **INT_EQUAL** | `(unique, 0x100000dc, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 309 | `0x675280` | **CBRANCH** | `` | `(ram, 0x675210, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 310 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d2, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffbf, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d3, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d4, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d6, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d7, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000d9, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000da, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000db, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000dd, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000e1, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x675280` | **MULTIEQUAL** | `(unique, 0x100000e2, 1)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x675284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 324 | `0x675288` | **CBRANCH** | `` | `(ram, 0x67529c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x67528c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x67528c` | **CBRANCH** | `` | `(ram, 0x6752b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 327 | `0x675294` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85b0a6, 8)` | Direct copy/assignment of a value |
| 328 | `0x675298` | **BRANCH** | `` | `(ram, 0x6752a4, 1)` | Unconditional jump to target address |
| 329 | `0x6752a0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x85b0bd, 8)` | Direct copy/assignment of a value |
| 330 | `0x6752a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6752a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6752a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6752ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 334 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000dd, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100000e1, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(unique, 0x100000e2, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(unique, 0x100000db, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(unique, 0x100000da, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100000d9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x100000d8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x100000d7, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x100000d6, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(unique, 0x100000d4, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x100000d3, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(unique, 0x100000d2, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6752ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000ce, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6752b0` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 348 | `0x6752b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100000dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (unique, 0x100000e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (unique, 0x100000e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (unique, 0x100000db, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (unique, 0x100000da, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (unique, 0x100000d9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (unique, 0x100000d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (unique, 0x100000d7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (unique, 0x100000d6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (unique, 0x100000d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (unique, 0x100000d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (unique, 0x100000d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6752b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100000ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6752b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6752b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 364 | `0x6752b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 365 | `0x6752bc` | **CBRANCH** | `` | `(ram, 0x67534c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x6752cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 367 | `0x6752d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85b06f, 8)` | Direct copy/assignment of a value |
| 368 | `0x6752d8` | **BRANCH** | `` | `(ram, 0x6752e4, 1)` | Unconditional jump to target address |
| 369 | `0x6752e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85b078, 8)` | Direct copy/assignment of a value |
| 370 | `0x6752e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 371 | `0x6752e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6752e4` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 373 | `0x6752e8` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x6752ec` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 375 | `0x6752f8` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 376 | `0x6752f8` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 377 | `0x6752f8` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 378 | `0x6752f8` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 379 | `0x6752f8` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 380 | `0x6752f8` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 381 | `0x6752f8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 382 | `0x6752f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 383 | `0x6752f8` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 384 | `0x6752f8` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 385 | `0x6752f8` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 386 | `0x6752f8` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 387 | `0x6752f8` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x4a, 1)` | Direct copy/assignment of a value |
| 388 | `0x6752f8` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 389 | `0x6752f8` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 390 | `0x6752fc` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x5350, 2)` | Direct copy/assignment of a value |
| 391 | `0x675300` | **COPY** | `(stack, 0xffffffffffffffba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x675300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x675300` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x675304` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(register, 0x4048, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x675304` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x10000116, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x675304` | **INT_RIGHT** | `(unique, 0x10000116, 2)` | `(unique, 0x10000128, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x675304` | **CAST** | `(unique, 0x10000128, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 398 | `0x675308` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 399 | `0x675318` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 400 | `0x675318` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 401 | `0x675318` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 402 | `0x675318` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 403 | `0x675318` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 404 | `0x675318` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 405 | `0x675318` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 406 | `0x675318` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 407 | `0x675318` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 408 | `0x675318` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 409 | `0x675318` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 410 | `0x675318` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x33, 1)` | Direct copy/assignment of a value |
| 411 | `0x675318` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 412 | `0x675318` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 413 | `0x675318` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 414 | `0x67531c` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 415 | `0x67531c` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 416 | `0x67531c` | **COPY** | `(stack, 0xffffffffffffffba, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 417 | `0x67531c` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 418 | `0x67531c` | **COPY** | `(stack, 0xffffffffffffffbc, 2)` | `(const, 0x53, 2)` | Direct copy/assignment of a value |
| 419 | `0x675320` | **BRANCH** | `` | `(ram, 0x67533c, 1)` | Unconditional jump to target address |
| 420 | `0x67532c` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 421 | `0x67532c` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 422 | `0x67532c` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 423 | `0x67532c` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 424 | `0x67532c` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 425 | `0x67532c` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 426 | `0x67532c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 427 | `0x67532c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 428 | `0x67532c` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 429 | `0x67532c` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 430 | `0x67532c` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 431 | `0x67532c` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 432 | `0x67532c` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 433 | `0x67532c` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 434 | `0x67532c` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 435 | `0x675338` | **COPY** | `(stack, 0xffffffffffffffb8, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 436 | `0x675338` | **COPY** | `(stack, 0xffffffffffffffb9, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 437 | `0x675338` | **COPY** | `(stack, 0xffffffffffffffba, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 438 | `0x675338` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 439 | `0x67533c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x67533c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x67533c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 1)` | `(register, 0x4040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x67533c` | **SUBPIECE** | `(stack, 0xffffffffffffffb5, 1)` | `(register, 0x4040, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x67533c` | **SUBPIECE** | `(stack, 0xffffffffffffffb6, 1)` | `(register, 0x4040, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x67533c` | **SUBPIECE** | `(stack, 0xffffffffffffffb7, 1)` | `(register, 0x4040, 8), (const, 0x7, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x67533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x67533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x67533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x67533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x67533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x67533c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x675340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x67534c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 463 | `0x67534c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 464 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb5, 1)` | `(stack, 0xffffffffffffffb5, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb6, 1)` | `(stack, 0xffffffffffffffb6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb7, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 2)` | `(stack, 0xffffffffffffffbc, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67534c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cStack_4a | (unique, 0x100000db, 1) | ? | — | 967 | 1108 | 141 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 969 | 1108 | 139 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 902 | 1108 | 206 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 967 | 974 | 7 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 968 | 974 | 6 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 907 | 969 | 62 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 969 | 1108 | 139 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | ? | — | 968 | 968 | 0 |
| cStack_49 | (unique, 0x100000da, 1) | ? | — | 975 | 1107 | 132 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 977 | 1107 | 130 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 903 | 1107 | 204 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 975 | 982 | 7 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 976 | 982 | 6 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 908 | 977 | 69 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 977 | 1107 | 130 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | ? | — | 976 | 976 | 0 |
| cStack_4c | (unique, 0x100000e1, 1) | ? | — | 953 | 1111 | 158 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1079 | 1111 | 32 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1073 | 1079 | 6 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1074 | 1079 | 5 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1075 | 1079 | 4 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1076 | 1079 | 3 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1077 | 1079 | 2 |
| cStack_4c | (register, 0x4040, 1) | ? | — | 1078 | 1079 | 1 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 955 | 955 | 0 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 900 | 1111 | 211 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 251 | 1111 | 860 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 953 | 959 | 6 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 954 | 959 | 5 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 905 | 955 | 50 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 955 | 1111 | 156 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | ? | — | 954 | 954 | 0 |
| error | (register, 0x4008, 4) | ? | — | 140 | 260 | 120 |
| block | (register, 0x4000, 4) | ? | — | 132 | 1082 | 950 |
| block | (register, 0x4000, 4) | ? | — | 94 | 1082 | 988 |
| block | (register, 0x4000, 4) | ? | — | 62 | 1082 | 1020 |
| cStack_4b | (unique, 0x100000ab, 1) | ? | — | 1072 | 1112 | 40 |
| cStack_4b | (unique, 0x100000e2, 1) | ? | — | 960 | 1112 | 152 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 962 | 1112 | 150 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 901 | 1112 | 211 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 960 | 966 | 6 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 961 | 966 | 5 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 906 | 962 | 56 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 962 | 1112 | 150 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | ? | — | 961 | 961 | 0 |
| local_50 | (unique, 0x53700, 4) | ? | — | 879 | 1110 | 231 |
| local_50 | (unique, 0x53700, 4) | ? | — | 246 | 879 | 633 |
| local_50 | (unique, 0x53700, 4) | ? | — | 268 | 879 | 611 |
| local_50 | (unique, 0x53700, 4) | ? | — | 316 | 859 | 543 |
| local_50 | (unique, 0x53700, 4) | ? | — | 410 | 859 | 449 |
| local_50 | (unique, 0x53700, 4) | ? | — | 416 | 859 | 443 |
| local_50 | (unique, 0x100000dd, 4) | ? | — | 946 | 1110 | 164 |
| local_50 | (register, 0x4048, 4) | ? | — | 859 | 1110 | 251 |
| local_50 | (register, 0x4048, 4) | ? | — | 859 | 861 | 2 |
| local_50 | (register, 0x4048, 4) | ? | — | 859 | 860 | 1 |
| local_50 | (register, 0x4048, 4) | ? | — | 858 | 859 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 948 | 948 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 899 | 1110 | 211 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 946 | 952 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 947 | 952 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 904 | 948 | 44 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 948 | 1110 | 162 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 947 | 947 | 0 |
| cStack_41 | (unique, 0x100000d2, 1) | ? | — | 1031 | 1100 | 69 |
| cStack_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1100 | 1100 | 0 |
| cStack_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 945 | 1100 | 155 |
| cStack_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1031 | 1036 | 5 |
| cStack_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1032 | 1036 | 4 |
| cStack_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 1032 | 1032 | 0 |
| local_40 | (unique, 0x100000ce, 4) | ? | — | 1039 | 1099 | 60 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1038 | 1099 | 61 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1038 | 1041 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 366 | 1041 | 675 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1041 | 1099 | 58 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1039 | 1045 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1040 | 1045 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1040 | 1040 | 0 |
| uStack_44 | (unique, 0x100000d4, 2) | ? | — | 1015 | 1102 | 87 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1017 | 1102 | 85 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 923 | 1017 | 94 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 943 | 1102 | 159 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1015 | 1022 | 7 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1016 | 1022 | 6 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 917 | 1017 | 100 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1017 | 1018 | 1 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1018 | 1102 | 84 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | ? | — | 1016 | 1016 | 0 |
| cStack_42 | (unique, 0x100000d3, 1) | ? | — | 1023 | 1101 | 78 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1027 | 1101 | 74 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 924 | 1027 | 103 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 944 | 1101 | 157 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1023 | 1030 | 7 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1024 | 1030 | 6 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1027 | 1028 | 1 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1028 | 1101 | 73 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 1024 | 1024 | 0 |
| cStack_46 | (unique, 0x100000d7, 1) | ? | — | 999 | 1104 | 105 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1001 | 1104 | 103 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 921 | 1001 | 80 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 941 | 1104 | 163 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 999 | 1006 | 7 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1000 | 1006 | 6 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 215 | 1001 | 786 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 915 | 1001 | 86 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 937 | 1001 | 64 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1001 | 1002 | 1 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1002 | 1104 | 102 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 1000 | 1000 | 0 |
| cStack_45 | (unique, 0x100000d6, 1) | ? | — | 1007 | 1103 | 96 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1009 | 1103 | 94 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 922 | 1009 | 87 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 942 | 1103 | 161 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1007 | 1014 | 7 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1008 | 1014 | 6 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 916 | 1009 | 93 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 938 | 1009 | 71 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1009 | 1010 | 1 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1010 | 1103 | 93 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | ? | — | 1008 | 1008 | 0 |
| cStack_48 | (unique, 0x100000d9, 1) | ? | — | 983 | 1106 | 123 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 985 | 1106 | 121 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 925 | 985 | 60 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 927 | 985 | 58 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 919 | 985 | 66 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 939 | 1106 | 167 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 929 | 985 | 56 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 931 | 985 | 54 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 983 | 990 | 7 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 984 | 990 | 6 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 233 | 985 | 752 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 933 | 985 | 52 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 913 | 985 | 72 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 935 | 985 | 50 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 985 | 986 | 1 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 986 | 1106 | 120 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 984 | 984 | 0 |
| cStack_47 | (unique, 0x100000d8, 1) | ? | — | 991 | 1105 | 114 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 993 | 1105 | 112 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 926 | 993 | 67 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 928 | 993 | 65 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 920 | 993 | 73 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 940 | 1105 | 165 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 930 | 993 | 63 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 932 | 993 | 61 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 991 | 998 | 7 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 992 | 998 | 6 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 934 | 993 | 59 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 914 | 993 | 79 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 936 | 993 | 57 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 993 | 994 | 1 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 994 | 1105 | 111 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | ? | — | 992 | 992 | 0 |
| uVar7 | (register, 0x5008, 8) | ? | — | 836 | 945 | 109 |
| uVar7 | (register, 0x5008, 8) | ? | — | 836 | 1248 | 412 |
| uVar7 | (register, 0x5008, 8) | ? | — | 836 | 1122 | 286 |
| uVar5 | (register, 0x4048, 2) | ? | — | 886 | 1380 | 494 |
| uVar5 | (register, 0x4048, 2) | ? | — | 886 | 889 | 3 |
| uVar5 | (register, 0x4048, 2) | ? | — | 886 | 888 | 2 |
| uVar5 | (register, 0x4048, 2) | ? | — | 886 | 887 | 1 |
| uVar6 | (register, 0x4048, 8) | ? | — | 391 | 1388 | 997 |
| uVar6 | (register, 0x5000, 8) | ? | — | 829 | 903 | 74 |
| uVar6 | (register, 0x5000, 8) | ? | — | 829 | 1263 | 434 |
| uVar6 | (register, 0x5000, 8) | ? | — | 829 | 1137 | 308 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 908 | 118 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1369 | 579 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1354 | 564 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 792 | 2 |
| uVar4 | (register, 0x4040, 8) | ? | — | 229 | 790 | 561 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1323 | 533 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1308 | 518 |
| uVar4 | (register, 0x4040, 8) | ? | — | 393 | 790 | 397 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1227 | 437 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1212 | 422 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1197 | 407 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1182 | 392 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1167 | 377 |
| uVar4 | (register, 0x4040, 8) | ? | — | 790 | 1152 | 362 |
| uVar4 | (register, 0x4040, 8) | ? | — | 792 | 1338 | 546 |
| uVar4 | (register, 0x4040, 8) | ? | — | 792 | 1293 | 501 |
| uVar4 | (register, 0x4040, 8) | ? | — | 792 | 1278 | 486 |
| lVar3 | (register, 0x4040, 8) | ? | — | 22 | 103 | 81 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 21 | 523 | 502 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 224 | 793 | 569 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 239 | 793 | 554 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 386 | 799 | 413 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 402 | 799 | 397 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 80 | 777 | 697 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 152 | 777 | 625 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 94 | 777 | 683 |
| pcVar2 | (register, 0x4008, 8) | ? | — | 164 | 777 | 613 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 793 | 1379 | 586 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 390 | 1382 | 992 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| error | eSaveLoadError | 1 |
| block | eBlocks | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cStack_4a | (unique, 0x100000db, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_4a | (stack, 0xffffffffffffffb6, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_49 | (unique, 0x100000da, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_49 | (stack, 0xffffffffffffffb7, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_4c | (unique, 0x100000e1, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_4c | (register, 0x4040, 1) | 0x675200 | MULTIEQUAL@0x675280 |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_4c | (stack, 0xffffffffffffffb4, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| block | (register, 0x4000, 4) | 0x6752b0 | CALL@0x67534c |
| cStack_4b | (unique, 0x100000e2, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_4b | (stack, 0xffffffffffffffb5, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| local_50 | (unique, 0x53700, 4) | 0x675274 | MULTIEQUAL@0x675280 |
| local_50 | (unique, 0x100000dd, 4) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| local_50 | (register, 0x4048, 4) | 0x675200 | MULTIEQUAL@0x675280 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6752b0 | INDIRECT@0x67534c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_41 | (unique, 0x100000d2, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_41 | (stack, 0xffffffffffffffbf, 1) | 0x6752b0 | INDIRECT@0x67534c |
| local_40 | (unique, 0x100000ce, 4) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6751d0 | MULTIEQUAL@0x675280 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6752b0 | INDIRECT@0x67534c |
| uStack_44 | (unique, 0x100000d4, 2) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | 0x6752b0 | INDIRECT@0x67534c |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | 0x67533c | MULTIEQUAL@0x675340 |
| uStack_44 | (stack, 0xffffffffffffffbc, 2) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_42 | (unique, 0x100000d3, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | 0x67533c | MULTIEQUAL@0x675340 |
| cStack_42 | (stack, 0xffffffffffffffbe, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_46 | (unique, 0x100000d7, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | 0x67533c | MULTIEQUAL@0x675340 |
| cStack_46 | (stack, 0xffffffffffffffba, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_45 | (unique, 0x100000d6, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | 0x67533c | MULTIEQUAL@0x675340 |
| cStack_45 | (stack, 0xffffffffffffffbb, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_48 | (unique, 0x100000d9, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | 0x67533c | MULTIEQUAL@0x675340 |
| cStack_48 | (stack, 0xffffffffffffffb8, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| cStack_47 | (unique, 0x100000d8, 1) | 0x675280 | INDIRECT@0x6752ac, MULTIEQUAL@0x6752b0 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | 0x6752b0 | INDIRECT@0x67534c |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | 0x67533c | MULTIEQUAL@0x675340 |
| cStack_47 | (stack, 0xffffffffffffffb9, 1) | 0x675340 | MULTIEQUAL@0x675280 |
| uVar7 | (register, 0x5008, 8) | 0x6751d0 | SUBPIECE@0x6751d0, SUBPIECE@0x6751d0, SUBPIECE@0x6751d0, SUBPIECE@0x6751d0, SUBPIECE@0x... |
| uVar5 | (register, 0x4048, 2) | 0x675300 | SUBPIECE@0x675304, CAST@0x675304 |
| uVar6 | (register, 0x5000, 8) | 0x6751d0 | SUBPIECE@0x6751d0, SUBPIECE@0x6751d0, SUBPIECE@0x6751d0, SUBPIECE@0x6751d0, SUBPIECE@0x... |
| uVar4 | (register, 0x4040, 8) | 0x67533c | SUBPIECE@0x67533c, SUBPIECE@0x67533c, SUBPIECE@0x67533c, SUBPIECE@0x67533c, SUBPIECE@0x... |
| uVar4 | (register, 0x4040, 8) | 0x675300 | MULTIEQUAL@0x67533c |
| pcVar2 | (register, 0x4008, 8) | 0x6752a4 | CALL@0x6752ac |
| pcVar2 | (register, 0x4040, 8) | 0x6752e4 | CAST@0x6752e4 |
| pcVar2 | (register, 0x4040, 8) | 0x6751a8 | PTRADD@0x6751a8, CAST@0x6751ac |

### SSA Def-Use Graph

Nodes: 192 | Edges: 467

## Decompiler AST

Nodes: 1001 | Edges: 1000

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675070 | — |
| block_1 | BlockNode | B1 | 0x675324 | — |
| block_2 | BlockNode | B2 | 0x67530c | — |
| block_3 | BlockNode | B3 | 0x6752f0 | — |
| block_4 | BlockNode | B4 | 0x6752dc | — |
| block_5 | BlockNode | B5 | 0x6752d0 | — |
| block_6 | BlockNode | B6 | 0x6752e4 | — |
| block_7 | BlockNode | B7 | 0x67526c | — |
| block_8 | BlockNode | B8 | 0x675260 | — |
| block_9 | BlockNode | B9 | 0x675274 | — |
| block_10 | BlockNode | B10 | 0x675248 | — |
| block_11 | BlockNode | B11 | 0x675230 | — |
| block_12 | BlockNode | B12 | 0x67521c | — |
| block_13 | BlockNode | B13 | 0x6751f4 | — |
| block_14 | BlockNode | B14 | 0x6751e0 | — |
| block_15 | BlockNode | B15 | 0x675300 | — |
| block_16 | BlockNode | B16 | 0x6751b8 | — |
| block_17 | BlockNode | B17 | 0x6751a0 | — |
| block_18 | BlockNode | B18 | 0x675194 | — |
| block_19 | BlockNode | B19 | 0x6751a8 | — |
| block_20 | BlockNode | B20 | 0x675184 | — |
| block_21 | BlockNode | B21 | 0x675174 | — |
| block_22 | BlockNode | B22 | 0x675164 | — |
| block_23 | BlockNode | B23 | 0x675150 | — |
| block_24 | BlockNode | B24 | 0x675138 | — |
| block_25 | BlockNode | B25 | 0x675124 | — |
| block_26 | BlockNode | B26 | 0x675114 | — |
| block_27 | BlockNode | B27 | 0x6750fc | — |
| block_28 | BlockNode | B28 | 0x6750e8 | — |
| block_29 | BlockNode | B29 | 0x6750d8 | — |
| block_30 | BlockNode | B30 | 0x675200 | — |
| block_31 | BlockNode | B31 | 0x6750c4 | — |
| block_32 | BlockNode | B32 | 0x67533c | — |
| block_33 | BlockNode | B33 | 0x675340 | — |
| block_34 | BlockNode | B34 | 0x6750b0 | — |
| block_35 | BlockNode | B35 | 0x6751d0 | — |
| block_36 | BlockNode | B36 | 0x675280 | — |
| block_37 | BlockNode | B37 | 0x675284 | — |
| block_38 | BlockNode | B38 | 0x67529c | — |
| block_39 | BlockNode | B39 | 0x67528c | — |
| block_40 | BlockNode | B40 | 0x675290 | — |
| block_41 | BlockNode | B41 | 0x675210 | — |
| block_42 | BlockNode | B42 | 0x6752a4 | — |
| block_43 | BlockNode | B43 | 0x6752b0 | — |
| block_44 | BlockNode | B44 | 0x6752c0 | — |
| block_45 | BlockNode | B45 | 0x67534c | — |
| stmt_0 | StmtNode | call | 0x675080 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x675084 | 1 |
| expr_3 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x675084 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x675084 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6750ac | 4 |
| expr_9 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6750b8 | 5 |
| expr_11 | ExprNode | (register, 0x500e, 2) (register, 0x500f, 1), (register, 0x500e, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6750b8 | 6 |
| expr_13 | ExprNode | (register, 0x500d, 3) (register, 0x500e, 2), (register, 0x500d, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6750b8 | 7 |
| expr_15 | ExprNode | (register, 0x500c, 4) (register, 0x500d, 3), (register, 0x500c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6750b8 | 8 |
| expr_17 | ExprNode | (register, 0x500b, 5) (register, 0x500c, 4), (register, 0x500b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6750b8 | 9 |
| expr_19 | ExprNode | (register, 0x500a, 6) (register, 0x500b, 5), (register, 0x500a, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6750b8 | 10 |
| expr_21 | ExprNode | (register, 0x5009, 7) (register, 0x500a, 6), (register, 0x5009, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6750b8 | 11 |
| expr_23 | ExprNode | (register, 0x5008, 8) (register, 0x5009, 7), (register, 0x5008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6750b8 | 12 |
| expr_25 | ExprNode | (register, 0x5008, 1) (const, 0x41, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6750b8 | 13 |
| expr_27 | ExprNode | (register, 0x5009, 1) (const, 0x52, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6750b8 | 14 |
| expr_29 | ExprNode | (register, 0x500a, 1) (const, 0x49, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6750b8 | 15 |
| expr_31 | ExprNode | (register, 0x500b, 1) (const, 0x41, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6750b8 | 16 |
| expr_33 | ExprNode | (register, 0x500c, 1) (const, 0x42, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6750b8 | 17 |
| expr_35 | ExprNode | (register, 0x500d, 1) (const, 0x4c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6750b8 | 18 |
| expr_37 | ExprNode | (register, 0x500e, 1) (const, 0x45, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6750b8 | 19 |
| expr_39 | ExprNode | (register, 0x500f, 1) (const, 0x53, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6750b8 | 20 |
| expr_41 | ExprNode | (register, 0x5006, 2) (register, 0x5007, 1), (register, 0x5006, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6750b8 | 21 |
| expr_43 | ExprNode | (register, 0x5005, 3) (register, 0x5006, 2), (register, 0x5005, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6750b8 | 22 |
| expr_45 | ExprNode | (register, 0x5004, 4) (register, 0x5005, 3), (register, 0x5004, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6750b8 | 23 |
| expr_47 | ExprNode | (register, 0x5003, 5) (register, 0x5004, 4), (register, 0x5003, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6750b8 | 24 |
| expr_49 | ExprNode | (register, 0x5002, 6) (register, 0x5003, 5), (register, 0x5002, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6750b8 | 25 |
| expr_51 | ExprNode | (register, 0x5001, 7) (register, 0x5002, 6), (register, 0x5001, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6750b8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (register, 0x5001, 7), (register, 0x5000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6750b8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 1) (const, 0x53, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6750b8 | 28 |
| expr_57 | ExprNode | (register, 0x5001, 1) (const, 0x49, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6750b8 | 29 |
| expr_59 | ExprNode | (register, 0x5002, 1) (const, 0x4d, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6750b8 | 30 |
| expr_61 | ExprNode | (register, 0x5003, 1) (const, 0x50, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6750b8 | 31 |
| expr_63 | ExprNode | (register, 0x5004, 1) (const, 0x4c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6750b8 | 32 |
| expr_65 | ExprNode | (register, 0x5005, 1) (const, 0x45, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6750b8 | 33 |
| expr_67 | ExprNode | (register, 0x5006, 1) (const, 0x5f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6750b8 | 34 |
| expr_69 | ExprNode | (register, 0x5007, 1) (const, 0x56, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6750bc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xffff... | — | — |
| stmt_72 | StmtNode | branch | 0x6750c0 | 36 |
| expr_73 | ExprNode | None (ram, 0x6751d0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6750d0 | 37 |
| expr_75 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6750d0 | 38 |
| expr_77 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6750d0 | 39 |
| expr_79 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6750d0 | 40 |
| expr_81 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6750d0 | 41 |
| expr_83 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6750d0 | 42 |
| expr_85 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6750d0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6750d0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 1) (const, 0x53, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6750d0 | 45 |
| expr_91 | ExprNode | (register, 0x4041, 1) (const, 0x43, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6750d0 | 46 |
| expr_93 | ExprNode | (register, 0x4042, 1) (const, 0x52, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6750d0 | 47 |
| expr_95 | ExprNode | (register, 0x4043, 1) (const, 0x49, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6750d0 | 48 |
| expr_97 | ExprNode | (register, 0x4044, 1) (const, 0x50, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6750d0 | 49 |
| expr_99 | ExprNode | (register, 0x4045, 1) (const, 0x54, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6750d0 | 50 |
| expr_101 | ExprNode | (register, 0x4046, 1) (const, 0x53, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6750d0 | 51 |
| expr_103 | ExprNode | (register, 0x4047, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6750d4 | 52 |
| expr_105 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6750dc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 1) (const, 0x53, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6750e0 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0x4c4f4f50, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6750e4 | 55 |
| expr_111 | ExprNode | None (ram, 0x675200, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6750f4 | 56 |
| expr_113 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6750f4 | 57 |
| expr_115 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6750f4 | 58 |
| expr_117 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6750f4 | 59 |
| expr_119 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6750f4 | 60 |
| expr_121 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6750f4 | 61 |
| expr_123 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6750f4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6750f4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 1) (const, 0x47, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6750f4 | 64 |
| expr_129 | ExprNode | (register, 0x4041, 1) (const, 0x41, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6750f4 | 65 |
| expr_131 | ExprNode | (register, 0x4042, 1) (const, 0x52, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6750f4 | 66 |
| expr_133 | ExprNode | (register, 0x4043, 1) (const, 0x41, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6750f4 | 67 |
| expr_135 | ExprNode | (register, 0x4044, 1) (const, 0x47, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6750f4 | 68 |
| expr_137 | ExprNode | (register, 0x4045, 1) (const, 0x45, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6750f4 | 69 |
| expr_139 | ExprNode | (register, 0x4046, 1) (const, 0x53, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6750f4 | 70 |
| expr_141 | ExprNode | (register, 0x4047, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6750f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x675104 | 72 |
| expr_145 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x675104 | 73 |
| expr_147 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x675104 | 74 |
| expr_149 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x675104 | 75 |
| expr_151 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x675104 | 76 |
| expr_153 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x675104 | 77 |
| expr_155 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x675104 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x675104 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 1) (const, 0x47, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x675104 | 80 |
| expr_161 | ExprNode | (register, 0x4041, 1) (const, 0x41, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x675104 | 81 |
| expr_163 | ExprNode | (register, 0x4042, 1) (const, 0x4d, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x675104 | 82 |
| expr_165 | ExprNode | (register, 0x4043, 1) (const, 0x45, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x675104 | 83 |
| expr_167 | ExprNode | (register, 0x4044, 1) (const, 0x4c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x675104 | 84 |
| expr_169 | ExprNode | (register, 0x4045, 1) (const, 0x4f, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x675104 | 85 |
| expr_171 | ExprNode | (register, 0x4046, 1) (const, 0x47, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x675104 | 86 |
| expr_173 | ExprNode | (register, 0x4047, 1) (const, 0x49, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x67510c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x43, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x67510c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb9, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x675110 | 89 |
| expr_179 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x675118 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 1) (const, 0x53, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x67511c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (const, 0x48544150, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x675120 | 92 |
| expr_185 | ExprNode | None (ram, 0x675200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x675130 | 93 |
| expr_187 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x675130 | 94 |
| expr_189 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x675130 | 95 |
| expr_191 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x675130 | 96 |
| expr_193 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x675130 | 97 |
| expr_195 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x675130 | 98 |
| expr_197 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x675130 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x675130 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 1) (const, 0x50, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x675130 | 101 |
| expr_203 | ExprNode | (register, 0x4041, 1) (const, 0x49, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x675130 | 102 |
| expr_205 | ExprNode | (register, 0x4042, 1) (const, 0x43, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x675130 | 103 |
| expr_207 | ExprNode | (register, 0x4043, 1) (const, 0x4b, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x675130 | 104 |
| expr_209 | ExprNode | (register, 0x4044, 1) (const, 0x55, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x675130 | 105 |
| expr_211 | ExprNode | (register, 0x4045, 1) (const, 0x50, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x675130 | 106 |
| expr_213 | ExprNode | (register, 0x4046, 1) (const, 0x53, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x675130 | 107 |
| expr_215 | ExprNode | (register, 0x4047, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x675134 | 108 |
| expr_217 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x675140 | 109 |
| expr_219 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x675140 | 110 |
| expr_221 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x675140 | 111 |
| expr_223 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x675140 | 112 |
| expr_225 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x675140 | 113 |
| expr_227 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x675140 | 114 |
| expr_229 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x675140 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x675140 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 1) (const, 0x50, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x675140 | 117 |
| expr_235 | ExprNode | (register, 0x4041, 1) (const, 0x48, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x675140 | 118 |
| expr_237 | ExprNode | (register, 0x4042, 1) (const, 0x4f, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x675140 | 119 |
| expr_239 | ExprNode | (register, 0x4043, 1) (const, 0x4e, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x675140 | 120 |
| expr_241 | ExprNode | (register, 0x4044, 1) (const, 0x45, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x675140 | 121 |
| expr_243 | ExprNode | (register, 0x4045, 1) (const, 0x49, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x675140 | 122 |
| expr_245 | ExprNode | (register, 0x4046, 1) (const, 0x4e, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x675140 | 123 |
| expr_247 | ExprNode | (register, 0x4047, 1) (const, 0x46, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x675148 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 1) (const, 0x4f, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x675148 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb9, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x67514c | 126 |
| expr_253 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x67515c | 127 |
| expr_255 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x67515c | 128 |
| expr_257 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x67515c | 129 |
| expr_259 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x67515c | 130 |
| expr_261 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x67515c | 131 |
| expr_263 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x67515c | 132 |
| expr_265 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x67515c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x67515c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 1) (const, 0x52, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x67515c | 135 |
| expr_271 | ExprNode | (register, 0x4041, 1) (const, 0x45, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x67515c | 136 |
| expr_273 | ExprNode | (register, 0x4042, 1) (const, 0x53, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x67515c | 137 |
| expr_275 | ExprNode | (register, 0x4043, 1) (const, 0x54, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x67515c | 138 |
| expr_277 | ExprNode | (register, 0x4044, 1) (const, 0x41, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x67515c | 139 |
| expr_279 | ExprNode | (register, 0x4045, 1) (const, 0x52, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x67515c | 140 |
| expr_281 | ExprNode | (register, 0x4046, 1) (const, 0x54, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x67515c | 141 |
| expr_283 | ExprNode | (register, 0x4047, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x675160 | 142 |
| expr_285 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x675168 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 1) (const, 0x52, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x67516c | 144 |
| expr_289 | ExprNode | (register, 0x4048, 4) (const, 0x41444152, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x675170 | 145 |
| expr_291 | ExprNode | None (ram, 0x675200, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x675178 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 1) (const, 0x53, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x67517c | 147 |
| expr_295 | ExprNode | (unique, 0x53700, 4) (const, 0x454e4f5a, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x675180 | 148 |
| expr_297 | ExprNode | None (ram, 0x675200, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x675188 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 1) (const, 0x53, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x67518c | 150 |
| expr_301 | ExprNode | (unique, 0x53700, 4) (const, 0x474e4147, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x675190 | 151 |
| expr_303 | ExprNode | None (ram, 0x675200, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x675198 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (const, 0x85b013, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x67519c | 153 |
| expr_307 | ExprNode | None (ram, 0x6751a8, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6751a4 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (const, 0x85b022, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6751a8 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6751a8 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6751a8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6751a8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6751ac | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6751ac | 160 |
| expr_321 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6751b0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x100000e6, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6751b0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb9, 1) (unique, 0x100000ee, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6751b0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffba, 1) (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6751b0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffbb, 1) (unique, 0x100000fe, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6751b0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffbc, 2) (unique, 0x10000106, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6751b0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x1000010e, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6751b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000013a, 8), (const, 0x8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6751b0 | 168 |
| expr_337 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000142, 8), (const, 0x10, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6751b0 | 169 |
| expr_339 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000014a, 8), (const, 0x18, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6751b0 | 170 |
| expr_341 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000152, 8), (const, 0x20, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6751b0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000015a, 8), (const, 0x28, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6751b0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000162, 8), (const, 0x38, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6751b0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4048, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6751b0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000142, 8) (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6751b0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6751b0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000152, 8) (register, 0x4048, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6751b0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6751b0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000162, 8) (register, 0x4048, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6751b4 | 179 |
| expr_359 | ExprNode | None (ram, 0x67533c, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6751c0 | 180 |
| expr_361 | ExprNode | (register, 0x500e, 2) (register, 0x500f, 1), (register, 0x500e, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6751c0 | 181 |
| expr_363 | ExprNode | (register, 0x500d, 3) (register, 0x500e, 2), (register, 0x500d, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6751c0 | 182 |
| expr_365 | ExprNode | (register, 0x500c, 4) (register, 0x500d, 3), (register, 0x500c, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6751c0 | 183 |
| expr_367 | ExprNode | (register, 0x500b, 5) (register, 0x500c, 4), (register, 0x500b, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6751c0 | 184 |
| expr_369 | ExprNode | (register, 0x500a, 6) (register, 0x500b, 5), (register, 0x500a, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6751c0 | 185 |
| expr_371 | ExprNode | (register, 0x5009, 7) (register, 0x500a, 6), (register, 0x5009, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6751c0 | 186 |
| expr_373 | ExprNode | (register, 0x5008, 8) (register, 0x5009, 7), (register, 0x5008, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6751c0 | 187 |
| expr_375 | ExprNode | (register, 0x5008, 1) (const, 0x52, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6751c0 | 188 |
| expr_377 | ExprNode | (register, 0x5009, 1) (const, 0x49, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6751c0 | 189 |
| expr_379 | ExprNode | (register, 0x500a, 1) (const, 0x50, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6751c0 | 190 |
| expr_381 | ExprNode | (register, 0x500b, 1) (const, 0x54, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6751c0 | 191 |
| expr_383 | ExprNode | (register, 0x500c, 1) (const, 0x20, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6751c0 | 192 |
| expr_385 | ExprNode | (register, 0x500d, 1) (const, 0x4f, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6751c0 | 193 |
| expr_387 | ExprNode | (register, 0x500e, 1) (const, 0x42, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6751c0 | 194 |
| expr_389 | ExprNode | (register, 0x500f, 1) (const, 0x4a, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6751c0 | 195 |
| expr_391 | ExprNode | (register, 0x5006, 2) (register, 0x5007, 1), (register, 0x5006, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6751c0 | 196 |
| expr_393 | ExprNode | (register, 0x5005, 3) (register, 0x5006, 2), (register, 0x5005, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6751c0 | 197 |
| expr_395 | ExprNode | (register, 0x5004, 4) (register, 0x5005, 3), (register, 0x5004, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6751c0 | 198 |
| expr_397 | ExprNode | (register, 0x5003, 5) (register, 0x5004, 4), (register, 0x5003, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6751c0 | 199 |
| expr_399 | ExprNode | (register, 0x5002, 6) (register, 0x5003, 5), (register, 0x5002, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6751c0 | 200 |
| expr_401 | ExprNode | (register, 0x5001, 7) (register, 0x5002, 6), (register, 0x5001, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6751c0 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 8) (register, 0x5001, 7), (register, 0x5000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6751c0 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 1) (const, 0x41, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6751c0 | 203 |
| expr_407 | ExprNode | (register, 0x5001, 1) (const, 0x55, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6751c0 | 204 |
| expr_409 | ExprNode | (register, 0x5002, 1) (const, 0x44, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6751c0 | 205 |
| expr_411 | ExprNode | (register, 0x5003, 1) (const, 0x49, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6751c0 | 206 |
| expr_413 | ExprNode | (register, 0x5004, 1) (const, 0x4f, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6751c0 | 207 |
| expr_415 | ExprNode | (register, 0x5005, 1) (const, 0x20, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6751c0 | 208 |
| expr_417 | ExprNode | (register, 0x5006, 1) (const, 0x53, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6751c0 | 209 |
| expr_419 | ExprNode | (register, 0x5007, 1) (const, 0x43, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6751cc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x544345, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6751d0 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6751d0 | 212 |
| expr_425 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5008, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6751d0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6751d0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb4, 1) (register, 0x5000, 8), (const, 0x4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6751d0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb5, 1) (register, 0x5000, 8), (const, 0x5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6751d0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb6, 1) (register, 0x5000, 8), (const, 0x6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6751d0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb7, 1) (register, 0x5000, 8), (const, 0x7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6751d0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb8, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6751d0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb9, 1) (register, 0x5008, 8), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6751d0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffba, 1) (register, 0x5008, 8), (const, 0x2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6751d0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffbb, 1) (register, 0x5008, 8), (const, 0x3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6751d0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffbc, 2) (register, 0x5008, 8), (const, 0x4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6751d0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffbe, 1) (register, 0x5008, 8), (const, 0x6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6751d0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffbf, 1) (register, 0x5008, 8), (const, 0x7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6751d0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x6751e8 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675080 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x675084 | (unique, 0x10000118, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x10000118, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x675084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x675084 | (unique, 0xc200, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8) | inferred |
| 4 | 0x6750ac | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 5 | 0x6750b8 | (register, 0x500e, 2) = piece((register, 0x500f, 1), (register, 0x500e, 1)) | (register, 0x500e, 2) | (register, 0x500f, 1), (register, 0x500e, 1) | inferred |
| 6 | 0x6750b8 | (register, 0x500d, 3) = piece((register, 0x500e, 2), (register, 0x500d, 1)) | (register, 0x500d, 3) | (register, 0x500e, 2), (register, 0x500d, 1) | inferred |
| 7 | 0x6750b8 | (register, 0x500c, 4) = piece((register, 0x500d, 3), (register, 0x500c, 1)) | (register, 0x500c, 4) | (register, 0x500d, 3), (register, 0x500c, 1) | inferred |
| 8 | 0x6750b8 | (register, 0x500b, 5) = piece((register, 0x500c, 4), (register, 0x500b, 1)) | (register, 0x500b, 5) | (register, 0x500c, 4), (register, 0x500b, 1) | inferred |
| 9 | 0x6750b8 | (register, 0x500a, 6) = piece((register, 0x500b, 5), (register, 0x500a, 1)) | (register, 0x500a, 6) | (register, 0x500b, 5), (register, 0x500a, 1) | inferred |
| 10 | 0x6750b8 | (register, 0x5009, 7) = piece((register, 0x500a, 6), (register, 0x5009, 1)) | (register, 0x5009, 7) | (register, 0x500a, 6), (register, 0x5009, 1) | inferred |
| 11 | 0x6750b8 | (register, 0x5008, 8) = piece((register, 0x5009, 7), (register, 0x5008, 1)) | (register, 0x5008, 8) | (register, 0x5009, 7), (register, 0x5008, 1) | inferred |
| 12 | 0x6750b8 | (register, 0x5008, 1) = copy((const, 0x41, 1)) | (register, 0x5008, 1) | (const, 0x41, 1) | inferred |
| 13 | 0x6750b8 | (register, 0x5009, 1) = copy((const, 0x52, 1)) | (register, 0x5009, 1) | (const, 0x52, 1) | inferred |
| 14 | 0x6750b8 | (register, 0x500a, 1) = copy((const, 0x49, 1)) | (register, 0x500a, 1) | (const, 0x49, 1) | inferred |
| 15 | 0x6750b8 | (register, 0x500b, 1) = copy((const, 0x41, 1)) | (register, 0x500b, 1) | (const, 0x41, 1) | inferred |
| 16 | 0x6750b8 | (register, 0x500c, 1) = copy((const, 0x42, 1)) | (register, 0x500c, 1) | (const, 0x42, 1) | inferred |
| 17 | 0x6750b8 | (register, 0x500d, 1) = copy((const, 0x4c, 1)) | (register, 0x500d, 1) | (const, 0x4c, 1) | inferred |
| 18 | 0x6750b8 | (register, 0x500e, 1) = copy((const, 0x45, 1)) | (register, 0x500e, 1) | (const, 0x45, 1) | inferred |
| 19 | 0x6750b8 | (register, 0x500f, 1) = copy((const, 0x53, 1)) | (register, 0x500f, 1) | (const, 0x53, 1) | inferred |
| 20 | 0x6750b8 | (register, 0x5006, 2) = piece((register, 0x5007, 1), (register, 0x5006, 1)) | (register, 0x5006, 2) | (register, 0x5007, 1), (register, 0x5006, 1) | inferred |
| 21 | 0x6750b8 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 22 | 0x6750b8 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 23 | 0x6750b8 | (register, 0x5003, 5) = piece((register, 0x5004, 4), (register, 0x5003, 1)) | (register, 0x5003, 5) | (register, 0x5004, 4), (register, 0x5003, 1) | inferred |
| 24 | 0x6750b8 | (register, 0x5002, 6) = piece((register, 0x5003, 5), (register, 0x5002, 1)) | (register, 0x5002, 6) | (register, 0x5003, 5), (register, 0x5002, 1) | inferred |
| 25 | 0x6750b8 | (register, 0x5001, 7) = piece((register, 0x5002, 6), (register, 0x5001, 1)) | (register, 0x5001, 7) | (register, 0x5002, 6), (register, 0x5001, 1) | inferred |
| 26 | 0x6750b8 | (register, 0x5000, 8) = piece((register, 0x5001, 7), (register, 0x5000, 1)) | (register, 0x5000, 8) | (register, 0x5001, 7), (register, 0x5000, 1) | inferred |
| 27 | 0x6750b8 | (register, 0x5000, 1) = copy((const, 0x53, 1)) | (register, 0x5000, 1) | (const, 0x53, 1) | inferred |
| 28 | 0x6750b8 | (register, 0x5001, 1) = copy((const, 0x49, 1)) | (register, 0x5001, 1) | (const, 0x49, 1) | inferred |
| 29 | 0x6750b8 | (register, 0x5002, 1) = copy((const, 0x4d, 1)) | (register, 0x5002, 1) | (const, 0x4d, 1) | inferred |
| 30 | 0x6750b8 | (register, 0x5003, 1) = copy((const, 0x50, 1)) | (register, 0x5003, 1) | (const, 0x50, 1) | inferred |
| 31 | 0x6750b8 | (register, 0x5004, 1) = copy((const, 0x4c, 1)) | (register, 0x5004, 1) | (const, 0x4c, 1) | inferred |
| 32 | 0x6750b8 | (register, 0x5005, 1) = copy((const, 0x45, 1)) | (register, 0x5005, 1) | (const, 0x45, 1) | inferred |
| 33 | 0x6750b8 | (register, 0x5006, 1) = copy((const, 0x5f, 1)) | (register, 0x5006, 1) | (const, 0x5f, 1) | inferred |
| 34 | 0x6750b8 | (register, 0x5007, 1) = copy((const, 0x56, 1)) | (register, 0x5007, 1) | (const, 0x56, 1) | inferred |
| 35 | 0x6750bc | (stack, 0xffffffffffffffc0, 4) = int_and((stack, 0xffffffffffffffc0, 4), (const, 0xffffff00, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xffffff00, 4) | inferred |
| 36 | 0x6750c0 | branch((ram, 0x6751d0, 1)) |  | (ram, 0x6751d0, 1) | inferred |
| 37 | 0x6750d0 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 38 | 0x6750d0 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 39 | 0x6750d0 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 40 | 0x6750d0 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 41 | 0x6750d0 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 42 | 0x6750d0 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 43 | 0x6750d0 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 44 | 0x6750d0 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 45 | 0x6750d0 | (register, 0x4041, 1) = copy((const, 0x43, 1)) | (register, 0x4041, 1) | (const, 0x43, 1) | inferred |
| 46 | 0x6750d0 | (register, 0x4042, 1) = copy((const, 0x52, 1)) | (register, 0x4042, 1) | (const, 0x52, 1) | inferred |
| 47 | 0x6750d0 | (register, 0x4043, 1) = copy((const, 0x49, 1)) | (register, 0x4043, 1) | (const, 0x49, 1) | inferred |
| 48 | 0x6750d0 | (register, 0x4044, 1) = copy((const, 0x50, 1)) | (register, 0x4044, 1) | (const, 0x50, 1) | inferred |
| 49 | 0x6750d0 | (register, 0x4045, 1) = copy((const, 0x54, 1)) | (register, 0x4045, 1) | (const, 0x54, 1) | inferred |
| 50 | 0x6750d0 | (register, 0x4046, 1) = copy((const, 0x53, 1)) | (register, 0x4046, 1) | (const, 0x53, 1) | inferred |
| 51 | 0x6750d0 | (register, 0x4047, 1) = copy((const, 0x0, 1)) | (register, 0x4047, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x6750d4 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 53 | 0x6750dc | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 54 | 0x6750e0 | (register, 0x4048, 4) = copy((const, 0x4c4f4f50, 4)) | (register, 0x4048, 4) | (const, 0x4c4f4f50, 4) | inferred |
| 55 | 0x6750e4 | branch((ram, 0x675200, 1)) |  | (ram, 0x675200, 1) | inferred |
| 56 | 0x6750f4 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 57 | 0x6750f4 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 58 | 0x6750f4 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 59 | 0x6750f4 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 60 | 0x6750f4 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 61 | 0x6750f4 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 62 | 0x6750f4 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 63 | 0x6750f4 | (register, 0x4040, 1) = copy((const, 0x47, 1)) | (register, 0x4040, 1) | (const, 0x47, 1) | inferred |
| 64 | 0x6750f4 | (register, 0x4041, 1) = copy((const, 0x41, 1)) | (register, 0x4041, 1) | (const, 0x41, 1) | inferred |
| 65 | 0x6750f4 | (register, 0x4042, 1) = copy((const, 0x52, 1)) | (register, 0x4042, 1) | (const, 0x52, 1) | inferred |
| 66 | 0x6750f4 | (register, 0x4043, 1) = copy((const, 0x41, 1)) | (register, 0x4043, 1) | (const, 0x41, 1) | inferred |
| 67 | 0x6750f4 | (register, 0x4044, 1) = copy((const, 0x47, 1)) | (register, 0x4044, 1) | (const, 0x47, 1) | inferred |
| 68 | 0x6750f4 | (register, 0x4045, 1) = copy((const, 0x45, 1)) | (register, 0x4045, 1) | (const, 0x45, 1) | inferred |
| 69 | 0x6750f4 | (register, 0x4046, 1) = copy((const, 0x53, 1)) | (register, 0x4046, 1) | (const, 0x53, 1) | inferred |
| 70 | 0x6750f4 | (register, 0x4047, 1) = copy((const, 0x0, 1)) | (register, 0x4047, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x6750f8 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 72 | 0x675104 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 73 | 0x675104 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 74 | 0x675104 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 75 | 0x675104 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 76 | 0x675104 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 77 | 0x675104 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 78 | 0x675104 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 79 | 0x675104 | (register, 0x4040, 1) = copy((const, 0x47, 1)) | (register, 0x4040, 1) | (const, 0x47, 1) | inferred |
| 80 | 0x675104 | (register, 0x4041, 1) = copy((const, 0x41, 1)) | (register, 0x4041, 1) | (const, 0x41, 1) | inferred |
| 81 | 0x675104 | (register, 0x4042, 1) = copy((const, 0x4d, 1)) | (register, 0x4042, 1) | (const, 0x4d, 1) | inferred |
| 82 | 0x675104 | (register, 0x4043, 1) = copy((const, 0x45, 1)) | (register, 0x4043, 1) | (const, 0x45, 1) | inferred |
| 83 | 0x675104 | (register, 0x4044, 1) = copy((const, 0x4c, 1)) | (register, 0x4044, 1) | (const, 0x4c, 1) | inferred |
| 84 | 0x675104 | (register, 0x4045, 1) = copy((const, 0x4f, 1)) | (register, 0x4045, 1) | (const, 0x4f, 1) | inferred |
| 85 | 0x675104 | (register, 0x4046, 1) = copy((const, 0x47, 1)) | (register, 0x4046, 1) | (const, 0x47, 1) | inferred |
| 86 | 0x675104 | (register, 0x4047, 1) = copy((const, 0x49, 1)) | (register, 0x4047, 1) | (const, 0x49, 1) | inferred |
| 87 | 0x67510c | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x43, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x43, 1) | inferred |
| 88 | 0x67510c | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x675110 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 90 | 0x675118 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 91 | 0x67511c | (register, 0x4048, 4) = copy((const, 0x48544150, 4)) | (register, 0x4048, 4) | (const, 0x48544150, 4) | inferred |
| 92 | 0x675120 | branch((ram, 0x675200, 1)) |  | (ram, 0x675200, 1) | inferred |
| 93 | 0x675130 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 94 | 0x675130 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 95 | 0x675130 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 96 | 0x675130 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 97 | 0x675130 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 98 | 0x675130 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 99 | 0x675130 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 100 | 0x675130 | (register, 0x4040, 1) = copy((const, 0x50, 1)) | (register, 0x4040, 1) | (const, 0x50, 1) | inferred |
| 101 | 0x675130 | (register, 0x4041, 1) = copy((const, 0x49, 1)) | (register, 0x4041, 1) | (const, 0x49, 1) | inferred |
| 102 | 0x675130 | (register, 0x4042, 1) = copy((const, 0x43, 1)) | (register, 0x4042, 1) | (const, 0x43, 1) | inferred |
| 103 | 0x675130 | (register, 0x4043, 1) = copy((const, 0x4b, 1)) | (register, 0x4043, 1) | (const, 0x4b, 1) | inferred |
| 104 | 0x675130 | (register, 0x4044, 1) = copy((const, 0x55, 1)) | (register, 0x4044, 1) | (const, 0x55, 1) | inferred |
| 105 | 0x675130 | (register, 0x4045, 1) = copy((const, 0x50, 1)) | (register, 0x4045, 1) | (const, 0x50, 1) | inferred |
| 106 | 0x675130 | (register, 0x4046, 1) = copy((const, 0x53, 1)) | (register, 0x4046, 1) | (const, 0x53, 1) | inferred |
| 107 | 0x675130 | (register, 0x4047, 1) = copy((const, 0x0, 1)) | (register, 0x4047, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x675134 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 109 | 0x675140 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 110 | 0x675140 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 111 | 0x675140 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 112 | 0x675140 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 113 | 0x675140 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 114 | 0x675140 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 115 | 0x675140 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 116 | 0x675140 | (register, 0x4040, 1) = copy((const, 0x50, 1)) | (register, 0x4040, 1) | (const, 0x50, 1) | inferred |
| 117 | 0x675140 | (register, 0x4041, 1) = copy((const, 0x48, 1)) | (register, 0x4041, 1) | (const, 0x48, 1) | inferred |
| 118 | 0x675140 | (register, 0x4042, 1) = copy((const, 0x4f, 1)) | (register, 0x4042, 1) | (const, 0x4f, 1) | inferred |
| 119 | 0x675140 | (register, 0x4043, 1) = copy((const, 0x4e, 1)) | (register, 0x4043, 1) | (const, 0x4e, 1) | inferred |
| 120 | 0x675140 | (register, 0x4044, 1) = copy((const, 0x45, 1)) | (register, 0x4044, 1) | (const, 0x45, 1) | inferred |
| 121 | 0x675140 | (register, 0x4045, 1) = copy((const, 0x49, 1)) | (register, 0x4045, 1) | (const, 0x49, 1) | inferred |
| 122 | 0x675140 | (register, 0x4046, 1) = copy((const, 0x4e, 1)) | (register, 0x4046, 1) | (const, 0x4e, 1) | inferred |
| 123 | 0x675140 | (register, 0x4047, 1) = copy((const, 0x46, 1)) | (register, 0x4047, 1) | (const, 0x46, 1) | inferred |
| 124 | 0x675148 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x4f, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x4f, 1) | inferred |
| 125 | 0x675148 | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x67514c | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 127 | 0x67515c | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 128 | 0x67515c | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 129 | 0x67515c | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 130 | 0x67515c | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 131 | 0x67515c | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 132 | 0x67515c | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 133 | 0x67515c | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 134 | 0x67515c | (register, 0x4040, 1) = copy((const, 0x52, 1)) | (register, 0x4040, 1) | (const, 0x52, 1) | inferred |
| 135 | 0x67515c | (register, 0x4041, 1) = copy((const, 0x45, 1)) | (register, 0x4041, 1) | (const, 0x45, 1) | inferred |
| 136 | 0x67515c | (register, 0x4042, 1) = copy((const, 0x53, 1)) | (register, 0x4042, 1) | (const, 0x53, 1) | inferred |
| 137 | 0x67515c | (register, 0x4043, 1) = copy((const, 0x54, 1)) | (register, 0x4043, 1) | (const, 0x54, 1) | inferred |
| 138 | 0x67515c | (register, 0x4044, 1) = copy((const, 0x41, 1)) | (register, 0x4044, 1) | (const, 0x41, 1) | inferred |
| 139 | 0x67515c | (register, 0x4045, 1) = copy((const, 0x52, 1)) | (register, 0x4045, 1) | (const, 0x52, 1) | inferred |
| 140 | 0x67515c | (register, 0x4046, 1) = copy((const, 0x54, 1)) | (register, 0x4046, 1) | (const, 0x54, 1) | inferred |
| 141 | 0x67515c | (register, 0x4047, 1) = copy((const, 0x0, 1)) | (register, 0x4047, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x675160 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 143 | 0x675168 | (register, 0x4040, 1) = copy((const, 0x52, 1)) | (register, 0x4040, 1) | (const, 0x52, 1) | inferred |
| 144 | 0x67516c | (register, 0x4048, 4) = copy((const, 0x41444152, 4)) | (register, 0x4048, 4) | (const, 0x41444152, 4) | inferred |
| 145 | 0x675170 | branch((ram, 0x675200, 1)) |  | (ram, 0x675200, 1) | inferred |
| 146 | 0x675178 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 147 | 0x67517c | (unique, 0x53700, 4) = copy((const, 0x454e4f5a, 4)) | (unique, 0x53700, 4) | (const, 0x454e4f5a, 4) | inferred |
| 148 | 0x675180 | branch((ram, 0x675200, 1)) |  | (ram, 0x675200, 1) | inferred |
| 149 | 0x675188 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 150 | 0x67518c | (unique, 0x53700, 4) = copy((const, 0x474e4147, 4)) | (unique, 0x53700, 4) | (const, 0x474e4147, 4) | inferred |
| 151 | 0x675190 | branch((ram, 0x675200, 1)) |  | (ram, 0x675200, 1) | inferred |
| 152 | 0x675198 | (unique, 0x23700, 8) = copy((const, 0x85b013, 8)) | (unique, 0x23700, 8) | (const, 0x85b013, 8) | inferred |
| 153 | 0x67519c | branch((ram, 0x6751a8, 1)) |  | (ram, 0x6751a8, 1) | inferred |
| 154 | 0x6751a4 | (unique, 0x23700, 8) = copy((const, 0x85b022, 8)) | (unique, 0x23700, 8) | (const, 0x85b022, 8) | inferred |
| 155 | 0x6751a8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 156 | 0x6751a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 157 | 0x6751a8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x6751a8 | (unique, 0x1000012a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000012a, 8) | (unique, 0xcb00, 8) | inferred |
| 159 | 0x6751ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 160 | 0x6751ac | (unique, 0x10000132, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8) | inferred |
| 161 | 0x6751b0 | (stack, 0xffffffffffffffb8, 1) = subpiece((unique, 0x100000e6, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x100000e6, 8), (const, 0x0, 4) | inferred |
| 162 | 0x6751b0 | (stack, 0xffffffffffffffb9, 1) = subpiece((unique, 0x100000ee, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x100000ee, 8), (const, 0x0, 4) | inferred |
| 163 | 0x6751b0 | (stack, 0xffffffffffffffba, 1) = subpiece((unique, 0x100000f6, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x100000f6, 8), (const, 0x0, 4) | inferred |
| 164 | 0x6751b0 | (stack, 0xffffffffffffffbb, 1) = subpiece((unique, 0x100000fe, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x100000fe, 8), (const, 0x0, 4) | inferred |
| 165 | 0x6751b0 | (stack, 0xffffffffffffffbc, 2) = subpiece((unique, 0x10000106, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 2) | (unique, 0x10000106, 8), (const, 0x0, 4) | inferred |
| 166 | 0x6751b0 | (stack, 0xffffffffffffffbe, 1) = subpiece((unique, 0x1000010e, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x1000010e, 8), (const, 0x0, 4) | inferred |
| 167 | 0x6751b0 | (unique, 0x100000e6, 8) = int_right((unique, 0x1000013a, 8), (const, 0x8, 4)) | (unique, 0x100000e6, 8) | (unique, 0x1000013a, 8), (const, 0x8, 4) | inferred |
| 168 | 0x6751b0 | (unique, 0x100000ee, 8) = int_right((unique, 0x10000142, 8), (const, 0x10, 4)) | (unique, 0x100000ee, 8) | (unique, 0x10000142, 8), (const, 0x10, 4) | inferred |
| 169 | 0x6751b0 | (unique, 0x100000f6, 8) = int_right((unique, 0x1000014a, 8), (const, 0x18, 4)) | (unique, 0x100000f6, 8) | (unique, 0x1000014a, 8), (const, 0x18, 4) | inferred |
| 170 | 0x6751b0 | (unique, 0x100000fe, 8) = int_right((unique, 0x10000152, 8), (const, 0x20, 4)) | (unique, 0x100000fe, 8) | (unique, 0x10000152, 8), (const, 0x20, 4) | inferred |
| 171 | 0x6751b0 | (unique, 0x10000106, 8) = int_right((unique, 0x1000015a, 8), (const, 0x28, 4)) | (unique, 0x10000106, 8) | (unique, 0x1000015a, 8), (const, 0x28, 4) | inferred |
| 172 | 0x6751b0 | (unique, 0x1000010e, 8) = int_right((unique, 0x10000162, 8), (const, 0x38, 4)) | (unique, 0x1000010e, 8) | (unique, 0x10000162, 8), (const, 0x38, 4) | inferred |
| 173 | 0x6751b0 | (unique, 0x1000013a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000013a, 8) | (register, 0x4048, 8) | inferred |
| 174 | 0x6751b0 | (unique, 0x10000142, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000142, 8) | (register, 0x4048, 8) | inferred |
| 175 | 0x6751b0 | (unique, 0x1000014a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000014a, 8) | (register, 0x4048, 8) | inferred |
| 176 | 0x6751b0 | (unique, 0x10000152, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000152, 8) | (register, 0x4048, 8) | inferred |
| 177 | 0x6751b0 | (unique, 0x1000015a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000015a, 8) | (register, 0x4048, 8) | inferred |
| 178 | 0x6751b0 | (unique, 0x10000162, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000162, 8) | (register, 0x4048, 8) | inferred |
| 179 | 0x6751b4 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 180 | 0x6751c0 | (register, 0x500e, 2) = piece((register, 0x500f, 1), (register, 0x500e, 1)) | (register, 0x500e, 2) | (register, 0x500f, 1), (register, 0x500e, 1) | inferred |
| 181 | 0x6751c0 | (register, 0x500d, 3) = piece((register, 0x500e, 2), (register, 0x500d, 1)) | (register, 0x500d, 3) | (register, 0x500e, 2), (register, 0x500d, 1) | inferred |
| 182 | 0x6751c0 | (register, 0x500c, 4) = piece((register, 0x500d, 3), (register, 0x500c, 1)) | (register, 0x500c, 4) | (register, 0x500d, 3), (register, 0x500c, 1) | inferred |
| 183 | 0x6751c0 | (register, 0x500b, 5) = piece((register, 0x500c, 4), (register, 0x500b, 1)) | (register, 0x500b, 5) | (register, 0x500c, 4), (register, 0x500b, 1) | inferred |
| 184 | 0x6751c0 | (register, 0x500a, 6) = piece((register, 0x500b, 5), (register, 0x500a, 1)) | (register, 0x500a, 6) | (register, 0x500b, 5), (register, 0x500a, 1) | inferred |
| 185 | 0x6751c0 | (register, 0x5009, 7) = piece((register, 0x500a, 6), (register, 0x5009, 1)) | (register, 0x5009, 7) | (register, 0x500a, 6), (register, 0x5009, 1) | inferred |
| 186 | 0x6751c0 | (register, 0x5008, 8) = piece((register, 0x5009, 7), (register, 0x5008, 1)) | (register, 0x5008, 8) | (register, 0x5009, 7), (register, 0x5008, 1) | inferred |
| 187 | 0x6751c0 | (register, 0x5008, 1) = copy((const, 0x52, 1)) | (register, 0x5008, 1) | (const, 0x52, 1) | inferred |
| 188 | 0x6751c0 | (register, 0x5009, 1) = copy((const, 0x49, 1)) | (register, 0x5009, 1) | (const, 0x49, 1) | inferred |
| 189 | 0x6751c0 | (register, 0x500a, 1) = copy((const, 0x50, 1)) | (register, 0x500a, 1) | (const, 0x50, 1) | inferred |
| 190 | 0x6751c0 | (register, 0x500b, 1) = copy((const, 0x54, 1)) | (register, 0x500b, 1) | (const, 0x54, 1) | inferred |
| 191 | 0x6751c0 | (register, 0x500c, 1) = copy((const, 0x20, 1)) | (register, 0x500c, 1) | (const, 0x20, 1) | inferred |
| 192 | 0x6751c0 | (register, 0x500d, 1) = copy((const, 0x4f, 1)) | (register, 0x500d, 1) | (const, 0x4f, 1) | inferred |
| 193 | 0x6751c0 | (register, 0x500e, 1) = copy((const, 0x42, 1)) | (register, 0x500e, 1) | (const, 0x42, 1) | inferred |
| 194 | 0x6751c0 | (register, 0x500f, 1) = copy((const, 0x4a, 1)) | (register, 0x500f, 1) | (const, 0x4a, 1) | inferred |
| 195 | 0x6751c0 | (register, 0x5006, 2) = piece((register, 0x5007, 1), (register, 0x5006, 1)) | (register, 0x5006, 2) | (register, 0x5007, 1), (register, 0x5006, 1) | inferred |
| 196 | 0x6751c0 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 197 | 0x6751c0 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 198 | 0x6751c0 | (register, 0x5003, 5) = piece((register, 0x5004, 4), (register, 0x5003, 1)) | (register, 0x5003, 5) | (register, 0x5004, 4), (register, 0x5003, 1) | inferred |
| 199 | 0x6751c0 | (register, 0x5002, 6) = piece((register, 0x5003, 5), (register, 0x5002, 1)) | (register, 0x5002, 6) | (register, 0x5003, 5), (register, 0x5002, 1) | inferred |
| 200 | 0x6751c0 | (register, 0x5001, 7) = piece((register, 0x5002, 6), (register, 0x5001, 1)) | (register, 0x5001, 7) | (register, 0x5002, 6), (register, 0x5001, 1) | inferred |
| 201 | 0x6751c0 | (register, 0x5000, 8) = piece((register, 0x5001, 7), (register, 0x5000, 1)) | (register, 0x5000, 8) | (register, 0x5001, 7), (register, 0x5000, 1) | inferred |
| 202 | 0x6751c0 | (register, 0x5000, 1) = copy((const, 0x41, 1)) | (register, 0x5000, 1) | (const, 0x41, 1) | inferred |
| 203 | 0x6751c0 | (register, 0x5001, 1) = copy((const, 0x55, 1)) | (register, 0x5001, 1) | (const, 0x55, 1) | inferred |
| 204 | 0x6751c0 | (register, 0x5002, 1) = copy((const, 0x44, 1)) | (register, 0x5002, 1) | (const, 0x44, 1) | inferred |
| 205 | 0x6751c0 | (register, 0x5003, 1) = copy((const, 0x49, 1)) | (register, 0x5003, 1) | (const, 0x49, 1) | inferred |
| 206 | 0x6751c0 | (register, 0x5004, 1) = copy((const, 0x4f, 1)) | (register, 0x5004, 1) | (const, 0x4f, 1) | inferred |
| 207 | 0x6751c0 | (register, 0x5005, 1) = copy((const, 0x20, 1)) | (register, 0x5005, 1) | (const, 0x20, 1) | inferred |
| 208 | 0x6751c0 | (register, 0x5006, 1) = copy((const, 0x53, 1)) | (register, 0x5006, 1) | (const, 0x53, 1) | inferred |
| 209 | 0x6751c0 | (register, 0x5007, 1) = copy((const, 0x43, 1)) | (register, 0x5007, 1) | (const, 0x43, 1) | inferred |
| 210 | 0x6751cc | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x544345, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x544345, 4) | inferred |
| 211 | 0x6751d0 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 212 | 0x6751d0 | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 213 | 0x6751d0 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 214 | 0x6751d0 | (stack, 0xffffffffffffffb4, 1) = subpiece((register, 0x5000, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 1) | (register, 0x5000, 8), (const, 0x4, 4) | inferred |
| 215 | 0x6751d0 | (stack, 0xffffffffffffffb5, 1) = subpiece((register, 0x5000, 8), (const, 0x5, 4)) | (stack, 0xffffffffffffffb5, 1) | (register, 0x5000, 8), (const, 0x5, 4) | inferred |
| 216 | 0x6751d0 | (stack, 0xffffffffffffffb6, 1) = subpiece((register, 0x5000, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffffb6, 1) | (register, 0x5000, 8), (const, 0x6, 4) | inferred |
| 217 | 0x6751d0 | (stack, 0xffffffffffffffb7, 1) = subpiece((register, 0x5000, 8), (const, 0x7, 4)) | (stack, 0xffffffffffffffb7, 1) | (register, 0x5000, 8), (const, 0x7, 4) | inferred |
| 218 | 0x6751d0 | (stack, 0xffffffffffffffb8, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 219 | 0x6751d0 | (stack, 0xffffffffffffffb9, 1) = subpiece((register, 0x5008, 8), (const, 0x1, 4)) | (stack, 0xffffffffffffffb9, 1) | (register, 0x5008, 8), (const, 0x1, 4) | inferred |
| 220 | 0x6751d0 | (stack, 0xffffffffffffffba, 1) = subpiece((register, 0x5008, 8), (const, 0x2, 4)) | (stack, 0xffffffffffffffba, 1) | (register, 0x5008, 8), (const, 0x2, 4) | inferred |
| 221 | 0x6751d0 | (stack, 0xffffffffffffffbb, 1) = subpiece((register, 0x5008, 8), (const, 0x3, 4)) | (stack, 0xffffffffffffffbb, 1) | (register, 0x5008, 8), (const, 0x3, 4) | inferred |
| 222 | 0x6751d0 | (stack, 0xffffffffffffffbc, 2) = subpiece((register, 0x5008, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffbc, 2) | (register, 0x5008, 8), (const, 0x4, 4) | inferred |
| 223 | 0x6751d0 | (stack, 0xffffffffffffffbe, 1) = subpiece((register, 0x5008, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffffbe, 1) | (register, 0x5008, 8), (const, 0x6, 4) | inferred |
| 224 | 0x6751d0 | (stack, 0xffffffffffffffbf, 1) = subpiece((register, 0x5008, 8), (const, 0x7, 4)) | (stack, 0xffffffffffffffbf, 1) | (register, 0x5008, 8), (const, 0x7, 4) | inferred |
| 225 | 0x6751d0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 226 | 0x6751e8 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 227 | 0x6751e8 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 228 | 0x6751e8 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 229 | 0x6751e8 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 230 | 0x6751e8 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 231 | 0x6751e8 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 232 | 0x6751e8 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 233 | 0x6751e8 | (register, 0x4040, 1) = copy((const, 0x50, 1)) | (register, 0x4040, 1) | (const, 0x50, 1) | inferred |
| 234 | 0x6751e8 | (register, 0x4041, 1) = copy((const, 0x4c, 1)) | (register, 0x4041, 1) | (const, 0x4c, 1) | inferred |
| 235 | 0x6751e8 | (register, 0x4042, 1) = copy((const, 0x41, 1)) | (register, 0x4042, 1) | (const, 0x41, 1) | inferred |
| 236 | 0x6751e8 | (register, 0x4043, 1) = copy((const, 0x59, 1)) | (register, 0x4043, 1) | (const, 0x59, 1) | inferred |
| 237 | 0x6751e8 | (register, 0x4044, 1) = copy((const, 0x45, 1)) | (register, 0x4044, 1) | (const, 0x45, 1) | inferred |
| 238 | 0x6751e8 | (register, 0x4045, 1) = copy((const, 0x52, 1)) | (register, 0x4045, 1) | (const, 0x52, 1) | inferred |
| 239 | 0x6751e8 | (register, 0x4046, 1) = copy((const, 0x49, 1)) | (register, 0x4046, 1) | (const, 0x49, 1) | inferred |
| 240 | 0x6751e8 | (register, 0x4047, 1) = copy((const, 0x4e, 1)) | (register, 0x4047, 1) | (const, 0x4e, 1) | inferred |
| 241 | 0x6751ec | (register, 0x4048, 2) = copy((const, 0x4f46, 2)) | (register, 0x4048, 2) | (const, 0x4f46, 2) | inferred |
| 242 | 0x6751f0 | branch((ram, 0x675300, 1)) |  | (ram, 0x675300, 1) | inferred |
| 243 | 0x6751f8 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 244 | 0x6751fc | (unique, 0x53700, 4) = copy((const, 0x54415453, 4)) | (unique, 0x53700, 4) | (const, 0x54415453, 4) | inferred |
| 245 | 0x675200 | (register, 0x4048, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 246 | 0x675200 | (unique, 0x100000ab, 1) = copy((const, 0x0, 1)) | (unique, 0x100000ab, 1) | (const, 0x0, 1) | inferred |
| 247 | 0x675200 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 248 | 0x675214 | (unique, 0x23700, 8) = copy((const, 0x85b0cf, 8)) | (unique, 0x23700, 8) | (const, 0x85b0cf, 8) | inferred |
| 249 | 0x675218 | branch((ram, 0x6752a4, 1)) |  | (ram, 0x6752a4, 1) | inferred |
| 250 | 0x675224 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 251 | 0x675224 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 252 | 0x675224 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 253 | 0x675224 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 254 | 0x675224 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 255 | 0x675224 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 256 | 0x675224 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 257 | 0x675224 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 258 | 0x675224 | (register, 0x4041, 1) = copy((const, 0x45, 1)) | (register, 0x4041, 1) | (const, 0x45, 1) | inferred |
| 259 | 0x675224 | (register, 0x4042, 1) = copy((const, 0x54, 1)) | (register, 0x4042, 1) | (const, 0x54, 1) | inferred |
| 260 | 0x675224 | (register, 0x4043, 1) = copy((const, 0x20, 1)) | (register, 0x4043, 1) | (const, 0x20, 1) | inferred |
| 261 | 0x675224 | (register, 0x4044, 1) = copy((const, 0x50, 1)) | (register, 0x4044, 1) | (const, 0x50, 1) | inferred |
| 262 | 0x675224 | (register, 0x4045, 1) = copy((const, 0x49, 1)) | (register, 0x4045, 1) | (const, 0x49, 1) | inferred |
| 263 | 0x675224 | (register, 0x4046, 1) = copy((const, 0x45, 1)) | (register, 0x4046, 1) | (const, 0x45, 1) | inferred |
| 264 | 0x675224 | (register, 0x4047, 1) = copy((const, 0x43, 1)) | (register, 0x4047, 1) | (const, 0x43, 1) | inferred |
| 265 | 0x675228 | (register, 0x4048, 2) = copy((const, 0x5345, 2)) | (register, 0x4048, 2) | (const, 0x5345, 2) | inferred |
| 266 | 0x67522c | branch((ram, 0x675300, 1)) |  | (ram, 0x675300, 1) | inferred |
| 267 | 0x675238 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 268 | 0x675238 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 269 | 0x675238 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 270 | 0x675238 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 271 | 0x675238 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 272 | 0x675238 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 273 | 0x675238 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 274 | 0x675238 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 275 | 0x675238 | (register, 0x4041, 1) = copy((const, 0x54, 1)) | (register, 0x4041, 1) | (const, 0x54, 1) | inferred |
| 276 | 0x675238 | (register, 0x4042, 1) = copy((const, 0x52, 1)) | (register, 0x4042, 1) | (const, 0x52, 1) | inferred |
| 277 | 0x675238 | (register, 0x4043, 1) = copy((const, 0x45, 1)) | (register, 0x4043, 1) | (const, 0x45, 1) | inferred |
| 278 | 0x675238 | (register, 0x4044, 1) = copy((const, 0x41, 1)) | (register, 0x4044, 1) | (const, 0x41, 1) | inferred |
| 279 | 0x675238 | (register, 0x4045, 1) = copy((const, 0x4d, 1)) | (register, 0x4045, 1) | (const, 0x4d, 1) | inferred |
| 280 | 0x675238 | (register, 0x4046, 1) = copy((const, 0x49, 1)) | (register, 0x4046, 1) | (const, 0x49, 1) | inferred |
| 281 | 0x675238 | (register, 0x4047, 1) = copy((const, 0x4e, 1)) | (register, 0x4047, 1) | (const, 0x4e, 1) | inferred |
| 282 | 0x675240 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x47, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x47, 1) | inferred |
| 283 | 0x675240 | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x0, 1) | inferred |
| 284 | 0x675244 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 285 | 0x675250 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 286 | 0x675250 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 287 | 0x675250 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 288 | 0x675250 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 289 | 0x675250 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 290 | 0x675250 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 291 | 0x675250 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 292 | 0x675250 | (register, 0x4040, 1) = copy((const, 0x50, 1)) | (register, 0x4040, 1) | (const, 0x50, 1) | inferred |
| 293 | 0x675250 | (register, 0x4041, 1) = copy((const, 0x45, 1)) | (register, 0x4041, 1) | (const, 0x45, 1) | inferred |
| 294 | 0x675250 | (register, 0x4042, 1) = copy((const, 0x44, 1)) | (register, 0x4042, 1) | (const, 0x44, 1) | inferred |
| 295 | 0x675250 | (register, 0x4043, 1) = copy((const, 0x20, 1)) | (register, 0x4043, 1) | (const, 0x20, 1) | inferred |
| 296 | 0x675250 | (register, 0x4044, 1) = copy((const, 0x54, 1)) | (register, 0x4044, 1) | (const, 0x54, 1) | inferred |
| 297 | 0x675250 | (register, 0x4045, 1) = copy((const, 0x59, 1)) | (register, 0x4045, 1) | (const, 0x59, 1) | inferred |
| 298 | 0x675250 | (register, 0x4046, 1) = copy((const, 0x50, 1)) | (register, 0x4046, 1) | (const, 0x50, 1) | inferred |
| 299 | 0x675250 | (register, 0x4047, 1) = copy((const, 0x45, 1)) | (register, 0x4047, 1) | (const, 0x45, 1) | inferred |
| 300 | 0x675258 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x53, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x53, 1) | inferred |
| 301 | 0x675258 | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x0, 1) | inferred |
| 302 | 0x67525c | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 303 | 0x675264 | (unique, 0x53700, 4) = copy((const, 0x53474154, 4)) | (unique, 0x53700, 4) | (const, 0x53474154, 4) | inferred |
| 304 | 0x675268 | branch((ram, 0x675274, 1)) |  | (ram, 0x675274, 1) | inferred |
| 305 | 0x675270 | (unique, 0x53700, 4) = copy((const, 0x534c5049, 4)) | (unique, 0x53700, 4) | (const, 0x534c5049, 4) | inferred |
| 306 | 0x675274 | (stack, 0xffffffffffffffb4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb4, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x675274 | (unique, 0x53700, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4)) | (unique, 0x53700, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4) | inferred |
| 308 | 0x67527c | (unique, 0x100000dc, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x100000dc, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 309 | 0x675280 | if ((unique, 0x100000dc, 1)) goto (ram, 0x675210, 1) |  | (ram, 0x675210, 1), (unique, 0x100000dc, 1) | inferred |
| 310 | 0x675280 | (unique, 0x100000ce, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x100000ce, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 311 | 0x675280 | (unique, 0x100000d2, 1) = phi((stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffbf, 1)) | (unique, 0x100000d2, 1) | (stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffbf, 1), (st... | inferred |
| 312 | 0x675280 | (unique, 0x100000d3, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (unique, 0x100000d3, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (st... | inferred |
| 313 | 0x675280 | (unique, 0x100000d4, 2) = phi((stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)) | (unique, 0x100000d4, 2) | (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (st... | inferred |
| 314 | 0x675280 | (unique, 0x100000d6, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (unique, 0x100000d6, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (st... | inferred |
| 315 | 0x675280 | (unique, 0x100000d7, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (unique, 0x100000d7, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (st... | inferred |
| 316 | 0x675280 | (unique, 0x100000d8, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (unique, 0x100000d8, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (st... | inferred |
| 317 | 0x675280 | (unique, 0x100000d9, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (unique, 0x100000d9, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 318 | 0x675280 | (unique, 0x100000da, 1) = phi((stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1)) | (unique, 0x100000da, 1) | (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1), (st... | inferred |
| 319 | 0x675280 | (unique, 0x100000db, 1) = phi((stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1)) | (unique, 0x100000db, 1) | (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1), (st... | inferred |
| 320 | 0x675280 | (unique, 0x100000dd, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (unique, 0x53700, 4), (register, 0x4048, 4)) | (unique, 0x100000dd, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (un... | inferred |
| 321 | 0x675280 | (unique, 0x100000e1, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (register, 0x4040, 1)) | (unique, 0x100000e1, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1), (st... | inferred |
| 322 | 0x675280 | (unique, 0x100000e2, 1) = phi((stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (unique, 0x100000ab, 1)) | (unique, 0x100000e2, 1) | (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1), (st... | inferred |
| 323 | 0x675284 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 324 | 0x675288 | if ((register, 0x108, 1)) goto (ram, 0x67529c, 1) |  | (ram, 0x67529c, 1), (register, 0x108, 1) | inferred |
| 325 | 0x67528c | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 326 | 0x67528c | if ((unique, 0x31300, 1)) goto (ram, 0x6752b0, 1) |  | (ram, 0x6752b0, 1), (unique, 0x31300, 1) | inferred |
| 327 | 0x675294 | (unique, 0x23700, 8) = copy((const, 0x85b0a6, 8)) | (unique, 0x23700, 8) | (const, 0x85b0a6, 8) | inferred |
| 328 | 0x675298 | branch((ram, 0x6752a4, 1)) |  | (ram, 0x6752a4, 1) | inferred |
| 329 | 0x6752a0 | (register, 0x4008, 8) = copy((const, 0x85b0bd, 8)) | (register, 0x4008, 8) | (const, 0x85b0bd, 8) | inferred |
| 330 | 0x6752a4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 331 | 0x6752a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 332 | 0x6752a8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 333 | 0x6752ac | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 334 | 0x6752ac | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000dd, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000dd, 4), (const, 0x5e, 4) | inferred |
| 335 | 0x6752ac | (stack, 0xffffffffffffffb4, 1) = indirect((unique, 0x100000e1, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb4, 1) | (unique, 0x100000e1, 1), (const, 0x5e, 4) | inferred |
| 336 | 0x6752ac | (stack, 0xffffffffffffffb5, 1) = indirect((unique, 0x100000e2, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb5, 1) | (unique, 0x100000e2, 1), (const, 0x5e, 4) | inferred |
| 337 | 0x6752ac | (stack, 0xffffffffffffffb6, 1) = indirect((unique, 0x100000db, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb6, 1) | (unique, 0x100000db, 1), (const, 0x5e, 4) | inferred |
| 338 | 0x6752ac | (stack, 0xffffffffffffffb7, 1) = indirect((unique, 0x100000da, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb7, 1) | (unique, 0x100000da, 1), (const, 0x5e, 4) | inferred |
| 339 | 0x6752ac | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x100000d9, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x100000d9, 1), (const, 0x5e, 4) | inferred |
| 340 | 0x6752ac | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x100000d8, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x100000d8, 1), (const, 0x5e, 4) | inferred |
| 341 | 0x6752ac | (stack, 0xffffffffffffffba, 1) = indirect((unique, 0x100000d7, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x100000d7, 1), (const, 0x5e, 4) | inferred |
| 342 | 0x6752ac | (stack, 0xffffffffffffffbb, 1) = indirect((unique, 0x100000d6, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x100000d6, 1), (const, 0x5e, 4) | inferred |
| 343 | 0x6752ac | (stack, 0xffffffffffffffbc, 2) = indirect((unique, 0x100000d4, 2), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbc, 2) | (unique, 0x100000d4, 2), (const, 0x5e, 4) | inferred |
| 344 | 0x6752ac | (stack, 0xffffffffffffffbe, 1) = indirect((unique, 0x100000d3, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x100000d3, 1), (const, 0x5e, 4) | inferred |
| 345 | 0x6752ac | (stack, 0xffffffffffffffbf, 1) = indirect((unique, 0x100000d2, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffffbf, 1) | (unique, 0x100000d2, 1), (const, 0x5e, 4) | inferred |
| 346 | 0x6752ac | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x100000ce, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x100000ce, 4), (const, 0x5e, 4) | inferred |
| 347 | 0x6752b0 | (unique, 0x1000016a, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 348 | 0x6752b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x6752b0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (unique, 0x100000dd, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (unique, 0x100000dd, 4) | inferred |
| 350 | 0x6752b0 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (unique, 0x100000e1, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (unique, 0x100000e1, 1) | inferred |
| 351 | 0x6752b0 | (stack, 0xffffffffffffffb5, 1) = phi((stack, 0xffffffffffffffb5, 1), (unique, 0x100000e2, 1)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (unique, 0x100000e2, 1) | inferred |
| 352 | 0x6752b0 | (stack, 0xffffffffffffffb6, 1) = phi((stack, 0xffffffffffffffb6, 1), (unique, 0x100000db, 1)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (unique, 0x100000db, 1) | inferred |
| 353 | 0x6752b0 | (stack, 0xffffffffffffffb7, 1) = phi((stack, 0xffffffffffffffb7, 1), (unique, 0x100000da, 1)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (unique, 0x100000da, 1) | inferred |
| 354 | 0x6752b0 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (unique, 0x100000d9, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (unique, 0x100000d9, 1) | inferred |
| 355 | 0x6752b0 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (unique, 0x100000d8, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (unique, 0x100000d8, 1) | inferred |
| 356 | 0x6752b0 | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (unique, 0x100000d7, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (unique, 0x100000d7, 1) | inferred |
| 357 | 0x6752b0 | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (unique, 0x100000d6, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (unique, 0x100000d6, 1) | inferred |
| 358 | 0x6752b0 | (stack, 0xffffffffffffffbc, 2) = phi((stack, 0xffffffffffffffbc, 2), (unique, 0x100000d4, 2)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (unique, 0x100000d4, 2) | inferred |
| 359 | 0x6752b0 | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (unique, 0x100000d3, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (unique, 0x100000d3, 1) | inferred |
| 360 | 0x6752b0 | (stack, 0xffffffffffffffbf, 1) = phi((stack, 0xffffffffffffffbf, 1), (unique, 0x100000d2, 1)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (unique, 0x100000d2, 1) | inferred |
| 361 | 0x6752b0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x100000ce, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x100000ce, 4) | inferred |
| 362 | 0x6752b0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 363 | 0x6752b0 | (unique, 0xc200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8) | inferred |
| 364 | 0x6752b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 365 | 0x6752bc | if ((register, 0x108, 1)) goto (ram, 0x67534c, 1) |  | (ram, 0x67534c, 1), (register, 0x108, 1) | inferred |
| 366 | 0x6752cc | return  |  | (const, 0x0, 8) | inferred |
| 367 | 0x6752d4 | (unique, 0x23700, 8) = copy((const, 0x85b06f, 8)) | (unique, 0x23700, 8) | (const, 0x85b06f, 8) | inferred |
| 368 | 0x6752d8 | branch((ram, 0x6752e4, 1)) |  | (ram, 0x6752e4, 1) | inferred |
| 369 | 0x6752e0 | (unique, 0x23700, 8) = copy((const, 0x85b078, 8)) | (unique, 0x23700, 8) | (const, 0x85b078, 8) | inferred |
| 370 | 0x6752e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 371 | 0x6752e4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x6752e4 | (unique, 0x10000120, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8) | inferred |
| 373 | 0x6752e8 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x6752ec | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 375 | 0x6752f8 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 376 | 0x6752f8 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 377 | 0x6752f8 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 378 | 0x6752f8 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 379 | 0x6752f8 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 380 | 0x6752f8 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 381 | 0x6752f8 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 382 | 0x6752f8 | (register, 0x4040, 1) = copy((const, 0x53, 1)) | (register, 0x4040, 1) | (const, 0x53, 1) | inferred |
| 383 | 0x6752f8 | (register, 0x4041, 1) = copy((const, 0x54, 1)) | (register, 0x4041, 1) | (const, 0x54, 1) | inferred |
| 384 | 0x6752f8 | (register, 0x4042, 1) = copy((const, 0x55, 1)) | (register, 0x4042, 1) | (const, 0x55, 1) | inferred |
| 385 | 0x6752f8 | (register, 0x4043, 1) = copy((const, 0x4e, 1)) | (register, 0x4043, 1) | (const, 0x4e, 1) | inferred |
| 386 | 0x6752f8 | (register, 0x4044, 1) = copy((const, 0x54, 1)) | (register, 0x4044, 1) | (const, 0x54, 1) | inferred |
| 387 | 0x6752f8 | (register, 0x4045, 1) = copy((const, 0x4a, 1)) | (register, 0x4045, 1) | (const, 0x4a, 1) | inferred |
| 388 | 0x6752f8 | (register, 0x4046, 1) = copy((const, 0x55, 1)) | (register, 0x4046, 1) | (const, 0x55, 1) | inferred |
| 389 | 0x6752f8 | (register, 0x4047, 1) = copy((const, 0x4d, 1)) | (register, 0x4047, 1) | (const, 0x4d, 1) | inferred |
| 390 | 0x6752fc | (register, 0x4048, 2) = copy((const, 0x5350, 2)) | (register, 0x4048, 2) | (const, 0x5350, 2) | inferred |
| 391 | 0x675300 | (stack, 0xffffffffffffffba, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffba, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x675300 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 393 | 0x675300 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2) | inferred |
| 394 | 0x675304 | (stack, 0xffffffffffffffb8, 1) = subpiece((register, 0x4048, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 1) | (register, 0x4048, 2), (const, 0x0, 4) | inferred |
| 395 | 0x675304 | (stack, 0xffffffffffffffb9, 1) = subpiece((unique, 0x10000116, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x10000116, 2), (const, 0x0, 4) | inferred |
| 396 | 0x675304 | (unique, 0x10000116, 2) = int_right((unique, 0x10000128, 2), (const, 0x8, 4)) | (unique, 0x10000116, 2) | (unique, 0x10000128, 2), (const, 0x8, 4) | inferred |
| 397 | 0x675304 | (unique, 0x10000128, 2) = cast((register, 0x4048, 2)) | (unique, 0x10000128, 2) | (register, 0x4048, 2) | inferred |
| 398 | 0x675308 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 399 | 0x675318 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 400 | 0x675318 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 401 | 0x675318 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 402 | 0x675318 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 403 | 0x675318 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 404 | 0x675318 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 405 | 0x675318 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 406 | 0x675318 | (register, 0x4040, 1) = copy((const, 0x55, 1)) | (register, 0x4040, 1) | (const, 0x55, 1) | inferred |
| 407 | 0x675318 | (register, 0x4041, 1) = copy((const, 0x53, 1)) | (register, 0x4041, 1) | (const, 0x53, 1) | inferred |
| 408 | 0x675318 | (register, 0x4042, 1) = copy((const, 0x45, 1)) | (register, 0x4042, 1) | (const, 0x45, 1) | inferred |
| 409 | 0x675318 | (register, 0x4043, 1) = copy((const, 0x52, 1)) | (register, 0x4043, 1) | (const, 0x52, 1) | inferred |
| 410 | 0x675318 | (register, 0x4044, 1) = copy((const, 0x33, 1)) | (register, 0x4044, 1) | (const, 0x33, 1) | inferred |
| 411 | 0x675318 | (register, 0x4045, 1) = copy((const, 0x44, 1)) | (register, 0x4045, 1) | (const, 0x44, 1) | inferred |
| 412 | 0x675318 | (register, 0x4046, 1) = copy((const, 0x4d, 1)) | (register, 0x4046, 1) | (const, 0x4d, 1) | inferred |
| 413 | 0x675318 | (register, 0x4047, 1) = copy((const, 0x41, 1)) | (register, 0x4047, 1) | (const, 0x41, 1) | inferred |
| 414 | 0x67531c | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x52, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x52, 1) | inferred |
| 415 | 0x67531c | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x4b, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x4b, 1) | inferred |
| 416 | 0x67531c | (stack, 0xffffffffffffffba, 1) = copy((const, 0x45, 1)) | (stack, 0xffffffffffffffba, 1) | (const, 0x45, 1) | inferred |
| 417 | 0x67531c | (stack, 0xffffffffffffffbb, 1) = copy((const, 0x52, 1)) | (stack, 0xffffffffffffffbb, 1) | (const, 0x52, 1) | inferred |
| 418 | 0x67531c | (stack, 0xffffffffffffffbc, 2) = copy((const, 0x53, 2)) | (stack, 0xffffffffffffffbc, 2) | (const, 0x53, 2) | inferred |
| 419 | 0x675320 | branch((ram, 0x67533c, 1)) |  | (ram, 0x67533c, 1) | inferred |
| 420 | 0x67532c | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 421 | 0x67532c | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 422 | 0x67532c | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 423 | 0x67532c | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 424 | 0x67532c | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 425 | 0x67532c | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 426 | 0x67532c | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 427 | 0x67532c | (register, 0x4040, 1) = copy((const, 0x50, 1)) | (register, 0x4040, 1) | (const, 0x50, 1) | inferred |
| 428 | 0x67532c | (register, 0x4041, 1) = copy((const, 0x4f, 1)) | (register, 0x4041, 1) | (const, 0x4f, 1) | inferred |
| 429 | 0x67532c | (register, 0x4042, 1) = copy((const, 0x53, 1)) | (register, 0x4042, 1) | (const, 0x53, 1) | inferred |
| 430 | 0x67532c | (register, 0x4043, 1) = copy((const, 0x54, 1)) | (register, 0x4043, 1) | (const, 0x54, 1) | inferred |
| 431 | 0x67532c | (register, 0x4044, 1) = copy((const, 0x45, 1)) | (register, 0x4044, 1) | (const, 0x45, 1) | inferred |
| 432 | 0x67532c | (register, 0x4045, 1) = copy((const, 0x46, 1)) | (register, 0x4045, 1) | (const, 0x46, 1) | inferred |
| 433 | 0x67532c | (register, 0x4046, 1) = copy((const, 0x46, 1)) | (register, 0x4046, 1) | (const, 0x46, 1) | inferred |
| 434 | 0x67532c | (register, 0x4047, 1) = copy((const, 0x45, 1)) | (register, 0x4047, 1) | (const, 0x45, 1) | inferred |
| 435 | 0x675338 | (stack, 0xffffffffffffffb8, 1) = copy((const, 0x43, 1)) | (stack, 0xffffffffffffffb8, 1) | (const, 0x43, 1) | inferred |
| 436 | 0x675338 | (stack, 0xffffffffffffffb9, 1) = copy((const, 0x54, 1)) | (stack, 0xffffffffffffffb9, 1) | (const, 0x54, 1) | inferred |
| 437 | 0x675338 | (stack, 0xffffffffffffffba, 1) = copy((const, 0x53, 1)) | (stack, 0xffffffffffffffba, 1) | (const, 0x53, 1) | inferred |
| 438 | 0x675338 | (stack, 0xffffffffffffffbb, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffbb, 1) | (const, 0x0, 1) | inferred |
| 439 | 0x67533c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 440 | 0x67533c | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 441 | 0x67533c | (stack, 0xffffffffffffffb4, 1) = subpiece((register, 0x4040, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 1) | (register, 0x4040, 8), (const, 0x4, 4) | inferred |
| 442 | 0x67533c | (stack, 0xffffffffffffffb5, 1) = subpiece((register, 0x4040, 8), (const, 0x5, 4)) | (stack, 0xffffffffffffffb5, 1) | (register, 0x4040, 8), (const, 0x5, 4) | inferred |
| 443 | 0x67533c | (stack, 0xffffffffffffffb6, 1) = subpiece((register, 0x4040, 8), (const, 0x6, 4)) | (stack, 0xffffffffffffffb6, 1) | (register, 0x4040, 8), (const, 0x6, 4) | inferred |
| 444 | 0x67533c | (stack, 0xffffffffffffffb7, 1) = subpiece((register, 0x4040, 8), (const, 0x7, 4)) | (stack, 0xffffffffffffffb7, 1) | (register, 0x4040, 8), (const, 0x7, 4) | inferred |
| 445 | 0x67533c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1), (st... | inferred |
| 446 | 0x67533c | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1), (st... | inferred |
| 447 | 0x67533c | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1), (st... | inferred |
| 448 | 0x67533c | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1), (st... | inferred |
| 449 | 0x67533c | (stack, 0xffffffffffffffbc, 2) = phi((stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2), (st... | inferred |
| 450 | 0x67533c | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (st... | inferred |
| 451 | 0x675340 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 452 | 0x675340 | (stack, 0xffffffffffffffb4, 1) = phi((stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb4, 1) | inferred |
| 453 | 0x675340 | (stack, 0xffffffffffffffb5, 1) = phi((stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (stack, 0xffffffffffffffb5, 1) | inferred |
| 454 | 0x675340 | (stack, 0xffffffffffffffb6, 1) = phi((stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (stack, 0xffffffffffffffb6, 1) | inferred |
| 455 | 0x675340 | (stack, 0xffffffffffffffb7, 1) = phi((stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (stack, 0xffffffffffffffb7, 1) | inferred |
| 456 | 0x675340 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 457 | 0x675340 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1) | inferred |
| 458 | 0x675340 | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1) | inferred |
| 459 | 0x675340 | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1) | inferred |
| 460 | 0x675340 | (stack, 0xffffffffffffffbc, 2) = phi((stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (stack, 0xffffffffffffffbc, 2) | inferred |
| 461 | 0x675340 | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1) | inferred |
| 462 | 0x67534c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 463 | 0x67534c | return  |  | (const, 0x1, 4) | inferred |
| 464 | 0x67534c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | inferred |
| 465 | 0x67534c | (stack, 0xffffffffffffffb4, 1) = indirect((stack, 0xffffffffffffffb4, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb4, 1) | (stack, 0xffffffffffffffb4, 1), (const, 0x84, 4) | inferred |
| 466 | 0x67534c | (stack, 0xffffffffffffffb5, 1) = indirect((stack, 0xffffffffffffffb5, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb5, 1) | (stack, 0xffffffffffffffb5, 1), (const, 0x84, 4) | inferred |
| 467 | 0x67534c | (stack, 0xffffffffffffffb6, 1) = indirect((stack, 0xffffffffffffffb6, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb6, 1) | (stack, 0xffffffffffffffb6, 1), (const, 0x84, 4) | inferred |
| 468 | 0x67534c | (stack, 0xffffffffffffffb7, 1) = indirect((stack, 0xffffffffffffffb7, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb7, 1) | (stack, 0xffffffffffffffb7, 1), (const, 0x84, 4) | inferred |
| 469 | 0x67534c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x84, 4) | inferred |
| 470 | 0x67534c | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x84, 4) | inferred |
| 471 | 0x67534c | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x84, 4) | inferred |
| 472 | 0x67534c | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x84, 4) | inferred |
| 473 | 0x67534c | (stack, 0xffffffffffffffbc, 2) = indirect((stack, 0xffffffffffffffbc, 2), (const, 0x84, 4)) | (stack, 0xffffffffffffffbc, 2) | (stack, 0xffffffffffffffbc, 2), (const, 0x84, 4) | inferred |
| 474 | 0x67534c | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x84, 4) | inferred |
| 475 | 0x67534c | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x84, 4) | inferred |
| 476 | 0x67534c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x84, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x675070\n0x6750ac"]
    BB1["Block 1\n0x675324\n0x675338"]
    BB2["Block 2\n0x67530c\n0x675320"]
    BB3["Block 3\n0x6752f0\n0x6752fc"]
    BB4["Block 4\n0x6752dc\n0x6752e0"]
    BB5["Block 5\n0x6752d0\n0x6752d8"]
    BB6["Block 6\n0x6752e4\n0x6752ec"]
    BB7["Block 7\n0x67526c\n0x675270"]
    BB8["Block 8\n0x675260\n0x675268"]
    BB9["Block 9\n0x675274\n0x675280"]
    BB10["Block 10\n0x675248\n0x67525c"]
    BB11["Block 11\n0x675230\n0x675244"]
    BB12["Block 12\n0x67521c\n0x67522c"]
    BB13["Block 13\n0x6751f4\n0x6751fc"]
    BB14["Block 14\n0x6751e0\n0x6751f0"]
    BB15["Block 15\n0x675300\n0x675308"]
    BB16["Block 16\n0x6751b8\n0x6751cc"]
    BB17["Block 17\n0x6751a0\n0x6751a4"]
    BB18["Block 18\n0x675194\n0x67519c"]
    BB19["Block 19\n0x6751a8\n0x6751b4"]
    BB20["Block 20\n0x675184\n0x675190"]
    BB21["Block 21\n0x675174\n0x675180"]
    BB22["Block 22\n0x675164\n0x675170"]
    BB23["Block 23\n0x675150\n0x675160"]
    BB24["Block 24\n0x675138\n0x67514c"]
    BB25["Block 25\n0x675124\n0x675134"]
    BB26["Block 26\n0x675114\n0x675120"]
    BB27["Block 27\n0x6750fc\n0x675110"]
    BB28["Block 28\n0x6750e8\n0x6750f8"]
    BB29["Block 29\n0x6750d8\n0x6750e4"]
    BB30["Block 30\n0x675200\n0x67520c"]
    BB31["Block 31\n0x6750c4\n0x6750d4"]
    BB32["Block 32\n0x67533c\n0x67533c"]
    BB33["Block 33\n0x675340\n0x675344"]
    BB34["Block 34\n0x6750b0\n0x6750c0"]
    BB35["Block 35\n0x6751d0\n0x6751d8"]
    BB36["Block 36\n0x675280\n0x675280"]
    BB37["Block 37\n0x675284\n0x675288"]
    BB38["Block 38\n0x67529c\n0x6752a0"]
    BB39["Block 39\n0x67528c\n0x67528c"]
    BB40["Block 40\n0x675290\n0x675298"]
    BB41["Block 41\n0x675210\n0x675218"]
    BB42["Block 42\n0x6752a4\n0x6752ac"]
    BB43["Block 43\n0x6752b0\n0x6752bc"]
    BB44["Block 44\n0x6752c0\n0x6752cc"]
    BB45["Block 45\n0x67534c\n0x67534c"]
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB32
    BB2 -->|"fallthrough"| BB32
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB32
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB36
    BB10 -->|"fallthrough"| BB32
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"fallthrough"| BB35
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675070 | 0x6750ac | 0 | 28 |
| 1 | 0x675324 | 0x675338 | 1 | 1 |
| 2 | 0x67530c | 0x675320 | 1 | 1 |
| 3 | 0x6752f0 | 0x6752fc | 1 | 1 |
| 4 | 0x6752dc | 0x6752e0 | 1 | 1 |
| 5 | 0x6752d0 | 0x6752d8 | 1 | 1 |
| 6 | 0x6752e4 | 0x6752ec | 2 | 1 |
| 7 | 0x67526c | 0x675270 | 1 | 1 |
| 8 | 0x675260 | 0x675268 | 1 | 1 |
| 9 | 0x675274 | 0x675280 | 2 | 1 |
| 10 | 0x675248 | 0x67525c | 1 | 1 |
| 11 | 0x675230 | 0x675244 | 1 | 1 |
| 12 | 0x67521c | 0x67522c | 1 | 1 |
| 13 | 0x6751f4 | 0x6751fc | 1 | 1 |
| 14 | 0x6751e0 | 0x6751f0 | 1 | 1 |
| 15 | 0x675300 | 0x675308 | 3 | 1 |
| 16 | 0x6751b8 | 0x6751cc | 1 | 1 |
| 17 | 0x6751a0 | 0x6751a4 | 1 | 1 |
| 18 | 0x675194 | 0x67519c | 1 | 1 |
| 19 | 0x6751a8 | 0x6751b4 | 2 | 1 |
| 20 | 0x675184 | 0x675190 | 1 | 1 |
| 21 | 0x675174 | 0x675180 | 1 | 1 |
| 22 | 0x675164 | 0x675170 | 1 | 1 |
| 23 | 0x675150 | 0x675160 | 1 | 1 |
| 24 | 0x675138 | 0x67514c | 1 | 1 |
| 25 | 0x675124 | 0x675134 | 1 | 1 |
| 26 | 0x675114 | 0x675120 | 1 | 1 |
| 27 | 0x6750fc | 0x675110 | 1 | 1 |
| 28 | 0x6750e8 | 0x6750f8 | 1 | 1 |
| 29 | 0x6750d8 | 0x6750e4 | 1 | 1 |
| 30 | 0x675200 | 0x67520c | 6 | 1 |
| 31 | 0x6750c4 | 0x6750d4 | 1 | 1 |
| 32 | 0x67533c | 0x67533c | 13 | 1 |
| 33 | 0x675340 | 0x675344 | 2 | 1 |
| 34 | 0x6750b0 | 0x6750c0 | 1 | 1 |
| 35 | 0x6751d0 | 0x6751d8 | 2 | 1 |
| 36 | 0x675280 | 0x675280 | 4 | 2 |
| 37 | 0x675284 | 0x675288 | 1 | 2 |
| 38 | 0x67529c | 0x6752a0 | 1 | 1 |
| 39 | 0x67528c | 0x67528c | 1 | 2 |
| 40 | 0x675290 | 0x675298 | 1 | 1 |
| 41 | 0x675210 | 0x675218 | 1 | 1 |
| 42 | 0x6752a4 | 0x6752ac | 3 | 1 |
| 43 | 0x6752b0 | 0x6752bc | 2 | 2 |
| 44 | 0x6752c0 | 0x6752cc | 1 | 0 |
| 45 | 0x67534c | 0x67534c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x675070\n0x675097"]
    BB1["Block 1\n0x675098\n0x6750ab"]
    BB2["Block 2\n0x6750ac\n0x6750af"]
    BB3["Block 3\n0x6750b0\n0x6750c3"]
    BB4["Block 4\n0x6750c4\n0x6750d7"]
    BB5["Block 5\n0x6750d8\n0x6750e7"]
    BB6["Block 6\n0x6750e8\n0x6750fb"]
    BB7["Block 7\n0x6750fc\n0x675113"]
    BB8["Block 8\n0x675114\n0x675123"]
    BB9["Block 9\n0x675124\n0x675137"]
    BB10["Block 10\n0x675138\n0x67514f"]
    BB11["Block 11\n0x675150\n0x675163"]
    BB12["Block 12\n0x675164\n0x675173"]
    BB13["Block 13\n0x675174\n0x675183"]
    BB14["Block 14\n0x675184\n0x675193"]
    BB15["Block 15\n0x675194\n0x67519f"]
    BB16["Block 16\n0x6751a0\n0x6751a7"]
    BB17["Block 17\n0x6751a8\n0x6751b7"]
    BB18["Block 18\n0x6751b8\n0x6751cf"]
    BB19["Block 19\n0x6751d0\n0x6751db"]
    BB20["Block 20\n0x6751dc\n0x6751df"]
    BB21["Block 21\n0x6751e0\n0x6751f3"]
    BB22["Block 22\n0x6751f4\n0x6751ff"]
    BB23["Block 23\n0x675200\n0x67520f"]
    BB24["Block 24\n0x675210\n0x67521b"]
    BB25["Block 25\n0x67521c\n0x67522f"]
    BB26["Block 26\n0x675230\n0x675247"]
    BB27["Block 27\n0x675248\n0x67525f"]
    BB28["Block 28\n0x675260\n0x67526b"]
    BB29["Block 29\n0x67526c\n0x675273"]
    BB30["Block 30\n0x675274\n0x675283"]
    BB31["Block 31\n0x675284\n0x67528b"]
    BB32["Block 32\n0x67528c\n0x67528f"]
    BB33["Block 33\n0x675290\n0x67529b"]
    BB34["Block 34\n0x67529c\n0x6752a3"]
    BB35["Block 35\n0x6752a4\n0x6752af"]
    BB36["Block 36\n0x6752b0\n0x6752bf"]
    BB37["Block 37\n0x6752c0\n0x6752cf"]
    BB38["Block 38\n0x6752d0\n0x6752db"]
    BB39["Block 39\n0x6752dc\n0x6752e3"]
    BB40["Block 40\n0x6752e4\n0x6752ef"]
    BB41["Block 41\n0x6752f0\n0x6752ff"]
    BB42["Block 42\n0x675300\n0x67530b"]
    BB43["Block 43\n0x67530c\n0x675323"]
    BB44["Block 44\n0x675324\n0x67533b"]
    BB45["Block 45\n0x67533c\n0x67533f"]
    BB46["Block 46\n0x675340\n0x675347"]
    BB47["Block 47\n0x675348\n0x67534b"]
    BB48["Block 48\n0x67534c\n0x67534f"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB29
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB44
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"UNCONDITIONAL JUMP"| BB45
    BB5 -->|"UNCONDITIONAL JUMP"| BB23
    BB6 -->|"UNCONDITIONAL JUMP"| BB45
    BB7 -->|"UNCONDITIONAL JUMP"| BB45
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB9 -->|"UNCONDITIONAL JUMP"| BB45
    BB10 -->|"UNCONDITIONAL JUMP"| BB45
    BB11 -->|"UNCONDITIONAL JUMP"| BB45
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB42
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"UNCONDITIONAL JUMP"| BB42
    BB26 -->|"UNCONDITIONAL JUMP"| BB45
    BB27 -->|"UNCONDITIONAL JUMP"| BB45
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB24
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB31
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675070 | 0x675097 | 10 |
| 1 | 0x675098 | 0x6750ab | 5 |
| 2 | 0x6750ac | 0x6750af | 1 |
| 3 | 0x6750b0 | 0x6750c3 | 5 |
| 4 | 0x6750c4 | 0x6750d7 | 5 |
| 5 | 0x6750d8 | 0x6750e7 | 4 |
| 6 | 0x6750e8 | 0x6750fb | 5 |
| 7 | 0x6750fc | 0x675113 | 6 |
| 8 | 0x675114 | 0x675123 | 4 |
| 9 | 0x675124 | 0x675137 | 5 |
| 10 | 0x675138 | 0x67514f | 6 |
| 11 | 0x675150 | 0x675163 | 5 |
| 12 | 0x675164 | 0x675173 | 4 |
| 13 | 0x675174 | 0x675183 | 4 |
| 14 | 0x675184 | 0x675193 | 4 |
| 15 | 0x675194 | 0x67519f | 3 |
| 16 | 0x6751a0 | 0x6751a7 | 2 |
| 17 | 0x6751a8 | 0x6751b7 | 4 |
| 18 | 0x6751b8 | 0x6751cf | 6 |
| 19 | 0x6751d0 | 0x6751db | 3 |
| 20 | 0x6751dc | 0x6751df | 1 |
| 21 | 0x6751e0 | 0x6751f3 | 5 |
| 22 | 0x6751f4 | 0x6751ff | 3 |
| 23 | 0x675200 | 0x67520f | 4 |
| 24 | 0x675210 | 0x67521b | 3 |
| 25 | 0x67521c | 0x67522f | 5 |
| 26 | 0x675230 | 0x675247 | 6 |
| 27 | 0x675248 | 0x67525f | 6 |
| 28 | 0x675260 | 0x67526b | 3 |
| 29 | 0x67526c | 0x675273 | 2 |
| 30 | 0x675274 | 0x675283 | 4 |
| 31 | 0x675284 | 0x67528b | 2 |
| 32 | 0x67528c | 0x67528f | 1 |
| 33 | 0x675290 | 0x67529b | 3 |
| 34 | 0x67529c | 0x6752a3 | 2 |
| 35 | 0x6752a4 | 0x6752af | 3 |
| 36 | 0x6752b0 | 0x6752bf | 4 |
| 37 | 0x6752c0 | 0x6752cf | 4 |
| 38 | 0x6752d0 | 0x6752db | 3 |
| 39 | 0x6752dc | 0x6752e3 | 2 |
| 40 | 0x6752e4 | 0x6752ef | 3 |
| 41 | 0x6752f0 | 0x6752ff | 4 |
| 42 | 0x675300 | 0x67530b | 3 |
| 43 | 0x67530c | 0x675323 | 6 |
| 44 | 0x675324 | 0x67533b | 6 |
| 45 | 0x67533c | 0x67533f | 1 |
| 46 | 0x675340 | 0x675347 | 2 |
| 47 | 0x675348 | 0x67534b | 1 |
| 48 | 0x67534c | 0x67534f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |
| 0 | 31 |
| 0 | 32 |
| 0 | 33 |
| 0 | 34 |
| 0 | 35 |
| 0 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 36 | 41 |
| 36 | 42 |
| 36 | 43 |
| 43 | 44 |
| 43 | 45 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 28 | 0..27 | 34, 31, 29, 28, 27, 26, 25, 24, 23, 22, 21, 20, 18, 17, 16, 14, 13, 12, 11, 1... | out_edges=28 |
| jump_table_candidate | 0 | 0x6750ac | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | error | eSaveLoadError |
| parameter | block | eBlocks |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ReportError["ReportError"]
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> ReportError
    None_callee[""]
    ReportError -->|"call"| None_callee
    sprintf_callee["sprintf"]
    ReportError -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ReportError -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x675080` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6752ac` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67534c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bec8` | — | — | INDIRECTION | No | Yes |
| `0x8ded08` | — | — | DATA | No | Yes |
| `0x674ddc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e38` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

