# Function: `CheerVictory`

> **Qualified Name:** `CGangWars::CheerVictory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0da8` |
| **Signature** | `void CheerVictory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x4d0da8` .. `0x4d0f9f` |

## Function Metadata

**Comment:**

gangwars.cpp:1748
DWARF DIE: 56e4cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0da8
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void CheerVictory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindDistanceToNearestMember @ 0x3259e0 | CPedGroup
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CZone * | CZone
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:1748
   DWARF DIE: 56e4cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::CheerVictory(void)

{
  CZone *__s1;
  CPed *this;
  int iVar1;
  CPlayerPed *pCVar2;
  UInt16 Phrase;
  CPed *local_28;
  
                    /* Unresolved local var: CPed * pPed@[???] */
  local_28 = (CPed *)0x0;
  pCVar2 = FindPlayerPed(-1);
  CPedGroup::FindDistanceToNearestMember
            (CPedGroups::ms_groups + ((pCVar2->super_CPed).m_pPlayerData)->m_PlayerGroup,&local_28);
  this = local_28;
  __s1 = pZoneToFightOver;
  if (local_28 != (CPed *)0x0) {
    iVar1 = strcasecmp((char *)pZoneToFightOver,"CHC");
    if (iVar1 == 0) {
      Phrase = 0xd0;
    }
    else {
      iVar1 = strcasecmp((char *)__s1,"LFL");
      if (iVar1 == 0) {
        Phrase = 0xd1;
      }
      else {
        iVar1 = strcasecmp((char *)__s1,"EBE");
        if (iVar1 == 0) {
          Phrase = 0xd2;
        }
        else {
          iVar1 = strcasecmp((char *)__s1,"ELS");
          if (iVar1 == 0) {
            Phrase = 0xd3;
          }
          else {
            iVar1 = strcasecmp((char *)__s1,"JEF");
            if (iVar1 == 0) {
              Phrase = 0xd4;
            }
            else {
              iVar1 = strcasecmp((char *)__s1,"GLN");
              if (iVar1 == 0) {
                Phrase = 0xd5;
              }
              else {
                iVar1 = strcasecmp((char *)__s1,"IWD");
                if (iVar1 == 0) {
                  Phrase = 0xd6;
                }
                else {
                  iVar1 = strcasecmp((char *)__s1,"GAN");
                  if (iVar1 == 0) {
                    Phrase = 0xd7;
                  }
                  else {
                    iVar1 = strcasecmp((char *)__s1,"LMEX");
                    if (iVar1 == 0) {
                      Phrase = 0xd8;
                    }
                    else {
                      iVar1 = strcasecmp((char *)__s1,"LIND");
                      if (iVar1 == 0) {
                        Phrase = 0xd9;
                      }
                      else {
                        iVar1 = strcasecmp((char *)__s1,"PLS");
                        if (iVar1 == 0) {
                          Phrase = 0xda;
                        }
                        else {
                          iVar1 = strcasecmp((char *)__s1,"SUN");
                          if (iVar1 != 0) {
                            return;
                          }
                          Phrase = 0xdb;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    CPed::Say(this,Phrase,0,1.0,'\0','\0','\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0dbc` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d0dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4d0dc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d0dc0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d0dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4d0dc4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d0dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d0dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d0dd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4d0dd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4d0dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d0de0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d0de0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d0de4` | **CALL** | `` | `(ram, 0x3259e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x4d0de4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4d0de4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4d0de4` | **COPY** | `(unique, 0x10000140, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 17 | `0x4d0de4` | **COPY** | `(unique, 0x10000148, 8)` | `(stack, 0xffffffffffffffd8, 8)` | Direct copy/assignment of a value |
| 18 | `0x4d0dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4d0dec` | **CBRANCH** | `` | `(ram, 0x4d0f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4d0e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000150, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 21 | `0x4d0e08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d0e08` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d0e08` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x840669, 8)` | Direct copy/assignment of a value |
| 24 | `0x4d0e08` | **CAST** | `(unique, 0x10000150, 8)` | `(ram, 0xa82518, 8)` | Type cast without changing bit representation |
| 25 | `0x4d0e0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x4d0e0c` | **CBRANCH** | `` | `(ram, 0x4d0ef8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d0e1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000158, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 28 | `0x4d0e1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d0e1c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d0e1c` | **COPY** | `(unique, 0x100000e8, 8)` | `(const, 0x85028b, 8)` | Direct copy/assignment of a value |
| 31 | `0x4d0e1c` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 32 | `0x4d0e20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4d0e20` | **CBRANCH** | `` | `(ram, 0x4d0f04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4d0e30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000160, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 35 | `0x4d0e30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4d0e30` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d0e30` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x84066d, 8)` | Direct copy/assignment of a value |
| 38 | `0x4d0e30` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 39 | `0x4d0e34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x4d0e34` | **CBRANCH** | `` | `(ram, 0x4d0f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d0e44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000168, 8), (unique, 0x100000f8, 8)` | Direct function call |
| 42 | `0x4d0e44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d0e44` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4d0e44` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x857a2c, 8)` | Direct copy/assignment of a value |
| 45 | `0x4d0e44` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 46 | `0x4d0e48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x4d0e48` | **CBRANCH** | `` | `(ram, 0x4d0f1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4d0e58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000170, 8), (unique, 0x100000b0, 8)` | Direct function call |
| 49 | `0x4d0e58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d0e58` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d0e58` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x840671, 8)` | Direct copy/assignment of a value |
| 52 | `0x4d0e58` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 53 | `0x4d0e5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x4d0e5c` | **CBRANCH** | `` | `(ram, 0x4d0f28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d0e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000178, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 56 | `0x4d0e6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4d0e6c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4d0e6c` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x840675, 8)` | Direct copy/assignment of a value |
| 59 | `0x4d0e6c` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 60 | `0x4d0e70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x4d0e70` | **CBRANCH** | `` | `(ram, 0x4d0f34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4d0e80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000180, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 63 | `0x4d0e80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4d0e80` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4d0e80` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x840679, 8)` | Direct copy/assignment of a value |
| 66 | `0x4d0e80` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 67 | `0x4d0e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x4d0e84` | **CBRANCH** | `` | `(ram, 0x4d0f40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4d0e94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000188, 8), (unique, 0x10000098, 8)` | Direct function call |
| 70 | `0x4d0e94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d0e94` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d0e94` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x83b18c, 8)` | Direct copy/assignment of a value |
| 73 | `0x4d0e94` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 74 | `0x4d0e98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x4d0e98` | **CBRANCH** | `` | `(ram, 0x4d0f4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4d0ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000190, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 77 | `0x4d0ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d0ea8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4d0ea8` | **COPY** | `(unique, 0x100000c8, 8)` | `(const, 0x84067d, 8)` | Direct copy/assignment of a value |
| 80 | `0x4d0ea8` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 81 | `0x4d0eac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x4d0eac` | **CBRANCH** | `` | `(ram, 0x4d0f58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4d0ebc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000198, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 84 | `0x4d0ebc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4d0ebc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4d0ebc` | **COPY** | `(unique, 0x100000d0, 8)` | `(const, 0x840682, 8)` | Direct copy/assignment of a value |
| 87 | `0x4d0ebc` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 88 | `0x4d0ec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x4d0ec0` | **CBRANCH** | `` | `(ram, 0x4d0f64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4d0ed0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100001a0, 8), (unique, 0x10000100, 8)` | Direct function call |
| 91 | `0x4d0ed0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d0ed0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d0ed0` | **COPY** | `(unique, 0x10000100, 8)` | `(const, 0x85b06b, 8)` | Direct copy/assignment of a value |
| 94 | `0x4d0ed0` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 95 | `0x4d0ed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x4d0ed4` | **CBRANCH** | `` | `(ram, 0x4d0f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4d0ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100001a8, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 98 | `0x4d0ee4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d0ee4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d0ee4` | **COPY** | `(unique, 0x100000d8, 8)` | `(const, 0x840687, 8)` | Direct copy/assignment of a value |
| 101 | `0x4d0ee4` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 102 | `0x4d0ee8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x4d0ee8` | **CBRANCH** | `` | `(ram, 0x4d0f90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4d0ef0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xdb, 2)` | Direct copy/assignment of a value |
| 105 | `0x4d0ef4` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 106 | `0x4d0efc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd0, 2)` | Direct copy/assignment of a value |
| 107 | `0x4d0f00` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 108 | `0x4d0f08` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd1, 2)` | Direct copy/assignment of a value |
| 109 | `0x4d0f0c` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 110 | `0x4d0f14` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd2, 2)` | Direct copy/assignment of a value |
| 111 | `0x4d0f18` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 112 | `0x4d0f20` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd3, 2)` | Direct copy/assignment of a value |
| 113 | `0x4d0f24` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 114 | `0x4d0f2c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd4, 2)` | Direct copy/assignment of a value |
| 115 | `0x4d0f30` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 116 | `0x4d0f38` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd5, 2)` | Direct copy/assignment of a value |
| 117 | `0x4d0f3c` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 118 | `0x4d0f44` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd6, 2)` | Direct copy/assignment of a value |
| 119 | `0x4d0f48` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 120 | `0x4d0f50` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd7, 2)` | Direct copy/assignment of a value |
| 121 | `0x4d0f54` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 122 | `0x4d0f5c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd8, 2)` | Direct copy/assignment of a value |
| 123 | `0x4d0f60` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 124 | `0x4d0f68` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xd9, 2)` | Direct copy/assignment of a value |
| 125 | `0x4d0f6c` | **BRANCH** | `` | `(ram, 0x4d0f78, 1)` | Unconditional jump to target address |
| 126 | `0x4d0f74` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xda, 2)` | Direct copy/assignment of a value |
| 127 | `0x4d0f78` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4d0f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4d0f78` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4d0f8c` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000148, 8), (register, 0x4008, 2), (...` | Direct function call |
| 131 | `0x4d0f8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4d0f8c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4d0f90` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4d0f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x4d0f9c` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 136 | `0x4d0f9c` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 137 | `0x4d0f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s1 | (unique, 0x10000140, 8) | ? | — | 932 | 945 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 104 | 105 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 117 | 118 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 130 | 131 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 143 | 144 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 156 | 157 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 169 | 170 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 182 | 183 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 195 | 196 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 208 | 209 | 1 |
| this | (unique, 0x10000148, 8) | ? | — | 228 | 933 | 705 |
| Phrase | (register, 0x4008, 2) | ? | — | 228 | 802 | 574 |
| Phrase | (register, 0x4008, 2) | ? | — | 790 | 802 | 12 |
| Phrase | (register, 0x4008, 2) | ? | — | 791 | 802 | 11 |
| Phrase | (register, 0x4008, 2) | ? | — | 792 | 802 | 10 |
| Phrase | (register, 0x4008, 2) | ? | — | 793 | 802 | 9 |
| Phrase | (register, 0x4008, 2) | ? | — | 794 | 802 | 8 |
| Phrase | (register, 0x4008, 2) | ? | — | 795 | 802 | 7 |
| Phrase | (register, 0x4008, 2) | ? | — | 796 | 802 | 6 |
| Phrase | (register, 0x4008, 2) | ? | — | 797 | 802 | 5 |
| Phrase | (register, 0x4008, 2) | ? | — | 798 | 802 | 4 |
| Phrase | (register, 0x4008, 2) | ? | — | 799 | 802 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 800 | 802 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 801 | 802 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 25 | 926 | 901 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 23 | 803 | 780 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 803 | 804 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 48 | 933 | 885 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 805 | 819 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 806 | 819 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 807 | 819 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 808 | 819 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 809 | 819 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 810 | 819 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 811 | 819 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 812 | 819 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 813 | 819 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 814 | 819 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 815 | 819 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 816 | 819 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 817 | 819 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 817 | 817 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x4d0f78 | CALL@0x4d0f8c |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x4d0f78 | INDIRECT@0x4d0f8c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 112

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0da8 | — |
| block_1 | BlockNode | B1 | 0x4d0df0 | — |
| block_2 | BlockNode | B2 | 0x4d0ef8 | — |
| block_3 | BlockNode | B3 | 0x4d0e10 | — |
| block_4 | BlockNode | B4 | 0x4d0f04 | — |
| block_5 | BlockNode | B5 | 0x4d0e24 | — |
| block_6 | BlockNode | B6 | 0x4d0f10 | — |
| block_7 | BlockNode | B7 | 0x4d0e38 | — |
| block_8 | BlockNode | B8 | 0x4d0f1c | — |
| block_9 | BlockNode | B9 | 0x4d0e4c | — |
| block_10 | BlockNode | B10 | 0x4d0f28 | — |
| block_11 | BlockNode | B11 | 0x4d0e60 | — |
| block_12 | BlockNode | B12 | 0x4d0f34 | — |
| block_13 | BlockNode | B13 | 0x4d0e74 | — |
| block_14 | BlockNode | B14 | 0x4d0f40 | — |
| block_15 | BlockNode | B15 | 0x4d0e88 | — |
| block_16 | BlockNode | B16 | 0x4d0f4c | — |
| block_17 | BlockNode | B17 | 0x4d0e9c | — |
| block_18 | BlockNode | B18 | 0x4d0f58 | — |
| block_19 | BlockNode | B19 | 0x4d0eb0 | — |
| block_20 | BlockNode | B20 | 0x4d0f64 | — |
| block_21 | BlockNode | B21 | 0x4d0ec4 | — |
| block_22 | BlockNode | B22 | 0x4d0f70 | — |
| block_23 | BlockNode | B23 | 0x4d0ed8 | — |
| block_24 | BlockNode | B24 | 0x4d0f90 | — |
| block_25 | BlockNode | B25 | 0x4d0eec | — |
| block_26 | BlockNode | B26 | 0x4d0f78 | — |
| block_27 | BlockNode | B27 | 0x4d0f90 | — |
| stmt_0 | StmtNode | assignment | 0x4d0dbc | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4d0dc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d0dc0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0dc0 | 3 |
| expr_7 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4d0dc4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d0dc4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d0dc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x540, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d0dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4d0dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d0dd4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d0dd4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d0de0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d0de0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000108, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_26 | StmtNode | call | 0x4d0de4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3259e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d0de4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d0de4 | 15 |
| expr_31 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d0de4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000140, 8) (ram, 0xa82518, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d0de4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000148, 8) (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d0dec | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4d0dec | 19 |
| expr_39 | ExprNode | None (ram, 0x4d0f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4d0e08 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000150, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4d0e08 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d0e08 | 22 |
| expr_45 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d0e08 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (const, 0x840669, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d0e08 | 24 |
| expr_49 | ExprNode | (unique, 0x10000150, 8) (ram, 0xa82518, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d0e0c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4d0e0c | 26 |
| expr_53 | ExprNode | None (ram, 0x4d0ef8, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x4d0e1c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000158, 8), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x4d0e1c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d0e1c | 29 |
| expr_59 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d0e1c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e8, 8) (const, 0x85028b, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d0e1c | 31 |
| expr_63 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000140, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d0e20 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4d0e20 | 33 |
| expr_67 | ExprNode | None (ram, 0x4d0f04, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4d0e30 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000160, 8), (unique, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d0e30 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d0e30 | 36 |
| expr_73 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d0e30 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a8, 8) (const, 0x84066d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d0e30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000140, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d0e34 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4d0e34 | 40 |
| expr_81 | ExprNode | None (ram, 0x4d0f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4d0e44 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000168, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x4d0e44 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x68, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d0e44 | 43 |
| expr_87 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x68, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0e44 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (const, 0x857a2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0e44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000140, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0e48 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4d0e48 | 47 |
| expr_95 | ExprNode | None (ram, 0x4d0f1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4d0e58 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000170, 8), (unique, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0e58 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d0e58 | 50 |
| expr_101 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d0e58 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b0, 8) (const, 0x840671, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d0e58 | 52 |
| expr_105 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000140, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d0e5c | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4d0e5c | 54 |
| expr_109 | ExprNode | None (ram, 0x4d0f28, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x4d0e6c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000178, 8), (unique, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x4d0e6c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d0e6c | 57 |
| expr_115 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d0e6c | 58 |
| expr_117 | ExprNode | (unique, 0x100000b8, 8) (const, 0x840675, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0e6c | 59 |
| expr_119 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000140, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d0e70 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4d0e70 | 61 |
| expr_123 | ExprNode | None (ram, 0x4d0f34, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4d0e80 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000180, 8), (unique, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0e80 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d0e80 | 64 |
| expr_129 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x8f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d0e80 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c0, 8) (const, 0x840679, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d0e80 | 66 |
| expr_133 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000140, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d0e84 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4d0e84 | 68 |
| expr_137 | ExprNode | None (ram, 0x4d0f40, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x4d0e94 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000188, 8), (unique, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x4d0e94 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d0e94 | 71 |
| expr_143 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x9c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d0e94 | 72 |
| expr_145 | ExprNode | (unique, 0x10000098, 8) (const, 0x83b18c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d0e94 | 73 |
| expr_147 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000140, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d0e98 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4d0e98 | 75 |
| expr_151 | ExprNode | None (ram, 0x4d0f4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x4d0ea8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000190, 8), (unique, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x4d0ea8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d0ea8 | 78 |
| expr_157 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xa9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d0ea8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c8, 8) (const, 0x84067d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d0ea8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000140, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d0eac | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4d0eac | 82 |
| expr_165 | ExprNode | None (ram, 0x4d0f58, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4d0ebc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000198, 8), (unique, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0ebc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d0ebc | 85 |
| expr_171 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xb6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d0ebc | 86 |
| expr_173 | ExprNode | (unique, 0x100000d0, 8) (const, 0x840682, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d0ebc | 87 |
| expr_175 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000140, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d0ec0 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4d0ec0 | 89 |
| expr_179 | ExprNode | None (ram, 0x4d0f64, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x4d0ed0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100001a0, 8), (unique, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0ed0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d0ed0 | 92 |
| expr_185 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xc3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d0ed0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000100, 8) (const, 0x85b06b, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d0ed0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000140, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d0ed4 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4d0ed4 | 96 |
| expr_193 | ExprNode | None (ram, 0x4d0f70, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4d0ee4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100001a8, 8), (unique, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x4d0ee4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xd0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d0ee4 | 99 |
| expr_199 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xd0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d0ee4 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d8, 8) (const, 0x840687, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d0ee4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000140, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d0ee8 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4d0ee8 | 103 |
| expr_207 | ExprNode | None (ram, 0x4d0f90, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d0ef0 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 2) (const, 0xdb, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x4d0ef4 | 105 |
| expr_211 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d0efc | 106 |
| expr_213 | ExprNode | (register, 0x4008, 2) (const, 0xd0, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x4d0f00 | 107 |
| expr_215 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d0f08 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 2) (const, 0xd1, 2) | — | — |
| stmt_218 | StmtNode | branch | 0x4d0f0c | 109 |
| expr_219 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d0f14 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 2) (const, 0xd2, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x4d0f18 | 111 |
| expr_223 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d0f20 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 2) (const, 0xd3, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x4d0f24 | 113 |
| expr_227 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d0f2c | 114 |
| expr_229 | ExprNode | (register, 0x4008, 2) (const, 0xd4, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x4d0f30 | 115 |
| expr_231 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d0f38 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 2) (const, 0xd5, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x4d0f3c | 117 |
| expr_235 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d0f44 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 2) (const, 0xd6, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x4d0f48 | 119 |
| expr_239 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d0f50 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 2) (const, 0xd7, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x4d0f54 | 121 |
| expr_243 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d0f5c | 122 |
| expr_245 | ExprNode | (register, 0x4008, 2) (const, 0xd8, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x4d0f60 | 123 |
| expr_247 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d0f68 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 2) (const, 0xd9, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x4d0f6c | 125 |
| expr_251 | ExprNode | None (ram, 0x4d0f78, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d0f74 | 126 |
| expr_253 | ExprNode | (register, 0x4008, 2) (const, 0xda, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d0f78 | 127 |
| expr_255 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x4d0f78 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x4d0f78 | 129 |
| expr_259 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)... | — | — |
| stmt_260 | StmtNode | call | 0x4d0f8c | 130 |
| expr_261 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x10000148, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_262 | StmtNode | assignment | 0x4d0f8c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xe4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d0f8c | 132 |
| expr_265 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xe4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d0f90 | 133 |
| expr_267 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8) | — | — |
| stmt_268 | StmtNode | return | 0x4d0f9c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d0f9c | 135 |
| expr_271 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d0f9c | 136 |
| expr_273 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_274 | StmtNode | return | 0x4d0f9c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0dbc | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4d0dc0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4d0dc0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x19, 4) | inferred |
| 3 | 0x4d0dc0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x19, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x19, 4) | inferred |
| 4 | 0x4d0dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4d0dc4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d0dc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x540, 8) | inferred |
| 7 | 0x4d0dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x4d0dd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4d0dd4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x4d0dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 11 | 0x4d0de0 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 12 | 0x4d0de0 | (register, 0x4000, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4000, 8) | (unique, 0x10000108, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 13 | 0x4d0de4 | (ram, 0x3259e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3259e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4d0de4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x4d0de4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x2d, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x4d0de4 | (unique, 0x10000140, 8) = copy((ram, 0xa82518, 8)) | (unique, 0x10000140, 8) | (ram, 0xa82518, 8) | inferred |
| 17 | 0x4d0de4 | (unique, 0x10000148, 8) = copy((stack, 0xffffffffffffffd8, 8)) | (unique, 0x10000148, 8) | (stack, 0xffffffffffffffd8, 8) | inferred |
| 18 | 0x4d0dec | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4d0dec | if ((unique, 0x31600, 1)) goto (ram, 0x4d0f90, 1) |  | (ram, 0x4d0f90, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4d0e08 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000150, 8), (unique, 0x100000a0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000150, 8), (unique, 0x100000a0, 8) | inferred |
| 21 | 0x4d0e08 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x41, 4) | inferred |
| 22 | 0x4d0e08 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x41, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x41, 4) | inferred |
| 23 | 0x4d0e08 | (unique, 0x100000a0, 8) = copy((const, 0x840669, 8)) | (unique, 0x100000a0, 8) | (const, 0x840669, 8) | inferred |
| 24 | 0x4d0e08 | (unique, 0x10000150, 8) = cast((ram, 0xa82518, 8)) | (unique, 0x10000150, 8) | (ram, 0xa82518, 8) | inferred |
| 25 | 0x4d0e0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4d0e0c | if ((unique, 0x31500, 1)) goto (ram, 0x4d0ef8, 1) |  | (ram, 0x4d0ef8, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x4d0e1c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000158, 8), (unique, 0x100000e8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000158, 8), (unique, 0x100000e8, 8) | inferred |
| 28 | 0x4d0e1c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4) | inferred |
| 29 | 0x4d0e1c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x4e, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x4d0e1c | (unique, 0x100000e8, 8) = copy((const, 0x85028b, 8)) | (unique, 0x100000e8, 8) | (const, 0x85028b, 8) | inferred |
| 31 | 0x4d0e1c | (unique, 0x10000158, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000140, 8) | inferred |
| 32 | 0x4d0e20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4d0e20 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f04, 1) |  | (ram, 0x4d0f04, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4d0e30 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000160, 8), (unique, 0x100000a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000160, 8), (unique, 0x100000a8, 8) | inferred |
| 35 | 0x4d0e30 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | inferred |
| 36 | 0x4d0e30 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x5b, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x4d0e30 | (unique, 0x100000a8, 8) = copy((const, 0x84066d, 8)) | (unique, 0x100000a8, 8) | (const, 0x84066d, 8) | inferred |
| 38 | 0x4d0e30 | (unique, 0x10000160, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000140, 8) | inferred |
| 39 | 0x4d0e34 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4d0e34 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f10, 1) |  | (ram, 0x4d0f10, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x4d0e44 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000168, 8), (unique, 0x100000f8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000168, 8), (unique, 0x100000f8, 8) | inferred |
| 42 | 0x4d0e44 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x68, 4) | inferred |
| 43 | 0x4d0e44 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x68, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x68, 4) | inferred |
| 44 | 0x4d0e44 | (unique, 0x100000f8, 8) = copy((const, 0x857a2c, 8)) | (unique, 0x100000f8, 8) | (const, 0x857a2c, 8) | inferred |
| 45 | 0x4d0e44 | (unique, 0x10000168, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000140, 8) | inferred |
| 46 | 0x4d0e48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x4d0e48 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f1c, 1) |  | (ram, 0x4d0f1c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x4d0e58 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000170, 8), (unique, 0x100000b0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000170, 8), (unique, 0x100000b0, 8) | inferred |
| 49 | 0x4d0e58 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x75, 4) | inferred |
| 50 | 0x4d0e58 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x75, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x75, 4) | inferred |
| 51 | 0x4d0e58 | (unique, 0x100000b0, 8) = copy((const, 0x840671, 8)) | (unique, 0x100000b0, 8) | (const, 0x840671, 8) | inferred |
| 52 | 0x4d0e58 | (unique, 0x10000170, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000140, 8) | inferred |
| 53 | 0x4d0e5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x4d0e5c | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f28, 1) |  | (ram, 0x4d0f28, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x4d0e6c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000178, 8), (unique, 0x100000b8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000178, 8), (unique, 0x100000b8, 8) | inferred |
| 56 | 0x4d0e6c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x82, 4) | inferred |
| 57 | 0x4d0e6c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x82, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x82, 4) | inferred |
| 58 | 0x4d0e6c | (unique, 0x100000b8, 8) = copy((const, 0x840675, 8)) | (unique, 0x100000b8, 8) | (const, 0x840675, 8) | inferred |
| 59 | 0x4d0e6c | (unique, 0x10000178, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000140, 8) | inferred |
| 60 | 0x4d0e70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x4d0e70 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f34, 1) |  | (ram, 0x4d0f34, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x4d0e80 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000180, 8), (unique, 0x100000c0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000180, 8), (unique, 0x100000c0, 8) | inferred |
| 63 | 0x4d0e80 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4) | inferred |
| 64 | 0x4d0e80 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x8f, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x8f, 4) | inferred |
| 65 | 0x4d0e80 | (unique, 0x100000c0, 8) = copy((const, 0x840679, 8)) | (unique, 0x100000c0, 8) | (const, 0x840679, 8) | inferred |
| 66 | 0x4d0e80 | (unique, 0x10000180, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000140, 8) | inferred |
| 67 | 0x4d0e84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x4d0e84 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f40, 1) |  | (ram, 0x4d0f40, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x4d0e94 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000188, 8), (unique, 0x10000098, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000188, 8), (unique, 0x10000098, 8) | inferred |
| 70 | 0x4d0e94 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9c, 4) | inferred |
| 71 | 0x4d0e94 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x9c, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x9c, 4) | inferred |
| 72 | 0x4d0e94 | (unique, 0x10000098, 8) = copy((const, 0x83b18c, 8)) | (unique, 0x10000098, 8) | (const, 0x83b18c, 8) | inferred |
| 73 | 0x4d0e94 | (unique, 0x10000188, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000140, 8) | inferred |
| 74 | 0x4d0e98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x4d0e98 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f4c, 1) |  | (ram, 0x4d0f4c, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x4d0ea8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000190, 8), (unique, 0x100000c8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000190, 8), (unique, 0x100000c8, 8) | inferred |
| 77 | 0x4d0ea8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa9, 4) | inferred |
| 78 | 0x4d0ea8 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xa9, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xa9, 4) | inferred |
| 79 | 0x4d0ea8 | (unique, 0x100000c8, 8) = copy((const, 0x84067d, 8)) | (unique, 0x100000c8, 8) | (const, 0x84067d, 8) | inferred |
| 80 | 0x4d0ea8 | (unique, 0x10000190, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000140, 8) | inferred |
| 81 | 0x4d0eac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x4d0eac | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f58, 1) |  | (ram, 0x4d0f58, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x4d0ebc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000198, 8), (unique, 0x100000d0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000198, 8), (unique, 0x100000d0, 8) | inferred |
| 84 | 0x4d0ebc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb6, 4) | inferred |
| 85 | 0x4d0ebc | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xb6, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xb6, 4) | inferred |
| 86 | 0x4d0ebc | (unique, 0x100000d0, 8) = copy((const, 0x840682, 8)) | (unique, 0x100000d0, 8) | (const, 0x840682, 8) | inferred |
| 87 | 0x4d0ebc | (unique, 0x10000198, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000140, 8) | inferred |
| 88 | 0x4d0ec0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x4d0ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f64, 1) |  | (ram, 0x4d0f64, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x4d0ed0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100001a0, 8), (unique, 0x10000100, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100001a0, 8), (unique, 0x10000100, 8) | inferred |
| 91 | 0x4d0ed0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc3, 4) | inferred |
| 92 | 0x4d0ed0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xc3, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xc3, 4) | inferred |
| 93 | 0x4d0ed0 | (unique, 0x10000100, 8) = copy((const, 0x85b06b, 8)) | (unique, 0x10000100, 8) | (const, 0x85b06b, 8) | inferred |
| 94 | 0x4d0ed0 | (unique, 0x100001a0, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000140, 8) | inferred |
| 95 | 0x4d0ed4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x4d0ed4 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0f70, 1) |  | (ram, 0x4d0f70, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x4d0ee4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100001a8, 8), (unique, 0x100000d8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100001a8, 8), (unique, 0x100000d8, 8) | inferred |
| 98 | 0x4d0ee4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xd0, 4) | inferred |
| 99 | 0x4d0ee4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xd0, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xd0, 4) | inferred |
| 100 | 0x4d0ee4 | (unique, 0x100000d8, 8) = copy((const, 0x840687, 8)) | (unique, 0x100000d8, 8) | (const, 0x840687, 8) | inferred |
| 101 | 0x4d0ee4 | (unique, 0x100001a8, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000140, 8) | inferred |
| 102 | 0x4d0ee8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x4d0ee8 | if ((unique, 0x31300, 1)) goto (ram, 0x4d0f90, 1) |  | (ram, 0x4d0f90, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x4d0ef0 | (register, 0x4008, 2) = copy((const, 0xdb, 2)) | (register, 0x4008, 2) | (const, 0xdb, 2) | inferred |
| 105 | 0x4d0ef4 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 106 | 0x4d0efc | (register, 0x4008, 2) = copy((const, 0xd0, 2)) | (register, 0x4008, 2) | (const, 0xd0, 2) | inferred |
| 107 | 0x4d0f00 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 108 | 0x4d0f08 | (register, 0x4008, 2) = copy((const, 0xd1, 2)) | (register, 0x4008, 2) | (const, 0xd1, 2) | inferred |
| 109 | 0x4d0f0c | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 110 | 0x4d0f14 | (register, 0x4008, 2) = copy((const, 0xd2, 2)) | (register, 0x4008, 2) | (const, 0xd2, 2) | inferred |
| 111 | 0x4d0f18 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 112 | 0x4d0f20 | (register, 0x4008, 2) = copy((const, 0xd3, 2)) | (register, 0x4008, 2) | (const, 0xd3, 2) | inferred |
| 113 | 0x4d0f24 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 114 | 0x4d0f2c | (register, 0x4008, 2) = copy((const, 0xd4, 2)) | (register, 0x4008, 2) | (const, 0xd4, 2) | inferred |
| 115 | 0x4d0f30 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 116 | 0x4d0f38 | (register, 0x4008, 2) = copy((const, 0xd5, 2)) | (register, 0x4008, 2) | (const, 0xd5, 2) | inferred |
| 117 | 0x4d0f3c | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 118 | 0x4d0f44 | (register, 0x4008, 2) = copy((const, 0xd6, 2)) | (register, 0x4008, 2) | (const, 0xd6, 2) | inferred |
| 119 | 0x4d0f48 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 120 | 0x4d0f50 | (register, 0x4008, 2) = copy((const, 0xd7, 2)) | (register, 0x4008, 2) | (const, 0xd7, 2) | inferred |
| 121 | 0x4d0f54 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 122 | 0x4d0f5c | (register, 0x4008, 2) = copy((const, 0xd8, 2)) | (register, 0x4008, 2) | (const, 0xd8, 2) | inferred |
| 123 | 0x4d0f60 | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 124 | 0x4d0f68 | (register, 0x4008, 2) = copy((const, 0xd9, 2)) | (register, 0x4008, 2) | (const, 0xd9, 2) | inferred |
| 125 | 0x4d0f6c | branch((ram, 0x4d0f78, 1)) |  | (ram, 0x4d0f78, 1) | inferred |
| 126 | 0x4d0f74 | (register, 0x4008, 2) = copy((const, 0xda, 2)) | (register, 0x4008, 2) | (const, 0xda, 2) | inferred |
| 127 | 0x4d0f78 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)... | inferred |
| 128 | 0x4d0f78 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 129 | 0x4d0f78 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0... | inferred |
| 130 | 0x4d0f8c | (ram, 0x325d10, 8)((unique, 0x10000148, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x10000148, 8), (register, 0x4008, 2),... | inferred |
| 131 | 0x4d0f8c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xe4, 4) | inferred |
| 132 | 0x4d0f8c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xe4, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xe4, 4) | inferred |
| 133 | 0x4d0f90 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8) | inferred |
| 134 | 0x4d0f9c | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x4d0f9c | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 136 | 0x4d0f9c | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 137 | 0x4d0f9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0da8\n0x4d0dec"]
    BB1["Block 1\n0x4d0df0\n0x4d0e0c"]
    BB2["Block 2\n0x4d0ef8\n0x4d0f00"]
    BB3["Block 3\n0x4d0e10\n0x4d0e20"]
    BB4["Block 4\n0x4d0f04\n0x4d0f0c"]
    BB5["Block 5\n0x4d0e24\n0x4d0e34"]
    BB6["Block 6\n0x4d0f10\n0x4d0f18"]
    BB7["Block 7\n0x4d0e38\n0x4d0e48"]
    BB8["Block 8\n0x4d0f1c\n0x4d0f24"]
    BB9["Block 9\n0x4d0e4c\n0x4d0e5c"]
    BB10["Block 10\n0x4d0f28\n0x4d0f30"]
    BB11["Block 11\n0x4d0e60\n0x4d0e70"]
    BB12["Block 12\n0x4d0f34\n0x4d0f3c"]
    BB13["Block 13\n0x4d0e74\n0x4d0e84"]
    BB14["Block 14\n0x4d0f40\n0x4d0f48"]
    BB15["Block 15\n0x4d0e88\n0x4d0e98"]
    BB16["Block 16\n0x4d0f4c\n0x4d0f54"]
    BB17["Block 17\n0x4d0e9c\n0x4d0eac"]
    BB18["Block 18\n0x4d0f58\n0x4d0f60"]
    BB19["Block 19\n0x4d0eb0\n0x4d0ec0"]
    BB20["Block 20\n0x4d0f64\n0x4d0f6c"]
    BB21["Block 21\n0x4d0ec4\n0x4d0ed4"]
    BB22["Block 22\n0x4d0f70\n0x4d0f74"]
    BB23["Block 23\n0x4d0ed8\n0x4d0ee8"]
    BB24["Block 24\n0x4d0f90\n0x4d0f9c"]
    BB25["Block 25\n0x4d0eec\n0x4d0ef4"]
    BB26["Block 26\n0x4d0f78\n0x4d0f8c"]
    BB27["Block 27\n0x4d0f90\n0x4d0f9c"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB26
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB26
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB26
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0da8 | 0x4d0dec | 0 | 2 |
| 1 | 0x4d0df0 | 0x4d0e0c | 1 | 2 |
| 2 | 0x4d0ef8 | 0x4d0f00 | 1 | 1 |
| 3 | 0x4d0e10 | 0x4d0e20 | 1 | 2 |
| 4 | 0x4d0f04 | 0x4d0f0c | 1 | 1 |
| 5 | 0x4d0e24 | 0x4d0e34 | 1 | 2 |
| 6 | 0x4d0f10 | 0x4d0f18 | 1 | 1 |
| 7 | 0x4d0e38 | 0x4d0e48 | 1 | 2 |
| 8 | 0x4d0f1c | 0x4d0f24 | 1 | 1 |
| 9 | 0x4d0e4c | 0x4d0e5c | 1 | 2 |
| 10 | 0x4d0f28 | 0x4d0f30 | 1 | 1 |
| 11 | 0x4d0e60 | 0x4d0e70 | 1 | 2 |
| 12 | 0x4d0f34 | 0x4d0f3c | 1 | 1 |
| 13 | 0x4d0e74 | 0x4d0e84 | 1 | 2 |
| 14 | 0x4d0f40 | 0x4d0f48 | 1 | 1 |
| 15 | 0x4d0e88 | 0x4d0e98 | 1 | 2 |
| 16 | 0x4d0f4c | 0x4d0f54 | 1 | 1 |
| 17 | 0x4d0e9c | 0x4d0eac | 1 | 2 |
| 18 | 0x4d0f58 | 0x4d0f60 | 1 | 1 |
| 19 | 0x4d0eb0 | 0x4d0ec0 | 1 | 2 |
| 20 | 0x4d0f64 | 0x4d0f6c | 1 | 1 |
| 21 | 0x4d0ec4 | 0x4d0ed4 | 1 | 2 |
| 22 | 0x4d0f70 | 0x4d0f74 | 1 | 1 |
| 23 | 0x4d0ed8 | 0x4d0ee8 | 1 | 2 |
| 24 | 0x4d0f90 | 0x4d0f9c | 1 | 0 |
| 25 | 0x4d0eec | 0x4d0ef4 | 1 | 1 |
| 26 | 0x4d0f78 | 0x4d0f8c | 12 | 1 |
| 27 | 0x4d0f90 | 0x4d0f9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0da8\n0x4d0def"]
    BB1["Block 1\n0x4d0df0\n0x4d0e0f"]
    BB2["Block 2\n0x4d0e10\n0x4d0e23"]
    BB3["Block 3\n0x4d0e24\n0x4d0e37"]
    BB4["Block 4\n0x4d0e38\n0x4d0e4b"]
    BB5["Block 5\n0x4d0e4c\n0x4d0e5f"]
    BB6["Block 6\n0x4d0e60\n0x4d0e73"]
    BB7["Block 7\n0x4d0e74\n0x4d0e87"]
    BB8["Block 8\n0x4d0e88\n0x4d0e9b"]
    BB9["Block 9\n0x4d0e9c\n0x4d0eaf"]
    BB10["Block 10\n0x4d0eb0\n0x4d0ec3"]
    BB11["Block 11\n0x4d0ec4\n0x4d0ed7"]
    BB12["Block 12\n0x4d0ed8\n0x4d0eeb"]
    BB13["Block 13\n0x4d0eec\n0x4d0ef7"]
    BB14["Block 14\n0x4d0ef8\n0x4d0f03"]
    BB15["Block 15\n0x4d0f04\n0x4d0f0f"]
    BB16["Block 16\n0x4d0f10\n0x4d0f1b"]
    BB17["Block 17\n0x4d0f1c\n0x4d0f27"]
    BB18["Block 18\n0x4d0f28\n0x4d0f33"]
    BB19["Block 19\n0x4d0f34\n0x4d0f3f"]
    BB20["Block 20\n0x4d0f40\n0x4d0f4b"]
    BB21["Block 21\n0x4d0f4c\n0x4d0f57"]
    BB22["Block 22\n0x4d0f58\n0x4d0f63"]
    BB23["Block 23\n0x4d0f64\n0x4d0f6f"]
    BB24["Block 24\n0x4d0f70\n0x4d0f77"]
    BB25["Block 25\n0x4d0f78\n0x4d0f8f"]
    BB26["Block 26\n0x4d0f90\n0x4d0f9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d0da8 | 0x4d0def | 18 |
| 1 | 0x4d0df0 | 0x4d0e0f | 8 |
| 2 | 0x4d0e10 | 0x4d0e23 | 5 |
| 3 | 0x4d0e24 | 0x4d0e37 | 5 |
| 4 | 0x4d0e38 | 0x4d0e4b | 5 |
| 5 | 0x4d0e4c | 0x4d0e5f | 5 |
| 6 | 0x4d0e60 | 0x4d0e73 | 5 |
| 7 | 0x4d0e74 | 0x4d0e87 | 5 |
| 8 | 0x4d0e88 | 0x4d0e9b | 5 |
| 9 | 0x4d0e9c | 0x4d0eaf | 5 |
| 10 | 0x4d0eb0 | 0x4d0ec3 | 5 |
| 11 | 0x4d0ec4 | 0x4d0ed7 | 5 |
| 12 | 0x4d0ed8 | 0x4d0eeb | 5 |
| 13 | 0x4d0eec | 0x4d0ef7 | 3 |
| 14 | 0x4d0ef8 | 0x4d0f03 | 3 |
| 15 | 0x4d0f04 | 0x4d0f0f | 3 |
| 16 | 0x4d0f10 | 0x4d0f1b | 3 |
| 17 | 0x4d0f1c | 0x4d0f27 | 3 |
| 18 | 0x4d0f28 | 0x4d0f33 | 3 |
| 19 | 0x4d0f34 | 0x4d0f3f | 3 |
| 20 | 0x4d0f40 | 0x4d0f4b | 3 |
| 21 | 0x4d0f4c | 0x4d0f57 | 3 |
| 22 | 0x4d0f58 | 0x4d0f63 | 3 |
| 23 | 0x4d0f64 | 0x4d0f6f | 3 |
| 24 | 0x4d0f70 | 0x4d0f77 | 2 |
| 25 | 0x4d0f78 | 0x4d0f8f | 6 |
| 26 | 0x4d0f90 | 0x4d0f9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 25 |
| 1 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3259e0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheerVictory["CheerVictory"]
    DoStuffWhenPlayerVictorious_caller["DoStuffWhenPlayerVictorious"]
    DoStuffWhenPlayerVictorious_caller --> CheerVictory
    FindPlayerPed_callee["FindPlayerPed"]
    CheerVictory -->|"call"| FindPlayerPed_callee
    FindDistanceToNearestMember_callee["FindDistanceToNearestMember"]
    CheerVictory -->|"call"| FindDistanceToNearestMember_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    CheerVictory -->|"call"| strcasecmp_callee
    Say_callee["Say"]
    CheerVictory -->|"call"| Say_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoStuffWhenPlayerVictorious` | `CGangWars` | `0x4d09b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d0dc0` | No | Yes | FindPlayerPed |
| `FindDistanceToNearestMember` | `CPedGroup` | `0x3259e0` | `0x4d0de4` | No | Yes | FindDistanceToNearestMember |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e08` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e1c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e30` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e44` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e58` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e6c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e80` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0e94` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0ea8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0ebc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0ed0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4d0ee4` | No | Yes | strcasecmp |
| `Say` | `CPed` | `0x325d10` | `0x4d0f8c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e30` | — | — | INDIRECTION | No | Yes |
| `0x8b5878` | — | — | DATA | No | Yes |
| `0x4d0a40` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

