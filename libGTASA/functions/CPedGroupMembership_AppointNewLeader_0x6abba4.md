# Function: `AppointNewLeader`

> **Qualified Name:** `CPedGroupMembership::AppointNewLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6abba4` |
| **Signature** | `void AppointNewLeader(CPedGroupMembership * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6abba4` .. `0x6abc7f` |

## Function Metadata

**Comment:**

PedGroup.cpp:367
DWARF DIE: dafcf4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AppointNewLeader(CPedGroupMembership * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6abba4
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void AppointNewLeader(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:367
   DWARF DIE: dafcf4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AppointNewLeader(CPedGroupMembership * this) */

void __thiscall CPedGroupMembership::AppointNewLeader(CPedGroupMembership *this)

{
  bool bVar1;
  int iSlot;
  CPed **ppAddress;
  CPed *this_00;
  
  ppAddress = this->m_pMembers + 7;
  if (*ppAddress == (CPed *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iSlot@[???] */
    this_00 = this->m_pMembers[0];
    if (this_00 == (CPed *)0x0) {
      this_00 = this->m_pMembers[1];
      if (this_00 == (CPed *)0x0) {
        this_00 = this->m_pMembers[2];
        if (this_00 == (CPed *)0x0) {
          this_00 = this->m_pMembers[3];
          if (this_00 == (CPed *)0x0) {
            this_00 = this->m_pMembers[4];
            if (this_00 == (CPed *)0x0) {
              this_00 = this->m_pMembers[5];
              if (this_00 == (CPed *)0x0) {
                this_00 = this->m_pMembers[6];
                if (this_00 == (CPed *)0x0) {
                  return;
                }
                iSlot = 6;
              }
              else {
                iSlot = 5;
              }
            }
            else {
              iSlot = 4;
            }
          }
          else {
            iSlot = 3;
          }
        }
        else {
          iSlot = 2;
        }
      }
      else {
        iSlot = 1;
      }
    }
    else {
      iSlot = 0;
    }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPed * pNewLeader@[???] */
    RemoveMember(this,iSlot);
                    /* Begin: inline void AddMember(CPedGroupMembership * this, CPed * pPed, int
                       iSlot) */
    this->m_pMembers[7] = this_00;
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
    bVar1 = CPed::IsPlayer(this->m_pMembers[7]);
    if (!bVar1) {
      CPedIntelligence::SetPedDecisionMakerType((*ppAddress)->m_pPedIntelligence,0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6abbbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x6abbbc` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6abbbc` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000025, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6abbc0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6abbc0` | **CBRANCH** | `` | `(ram, 0x6abc54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6abbc4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6abbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6abbc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6abbc8` | **CBRANCH** | `` | `(ram, 0x6abbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6abbcc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x6abbd0` | **BRANCH** | `` | `(ram, 0x6abc30, 1)` | Unconditional jump to target address |
| 11 | `0x6abbd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6abbd4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6abbd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6abbd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6abbd8` | **CBRANCH** | `` | `(ram, 0x6abbe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6abbdc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x6abbe0` | **BRANCH** | `` | `(ram, 0x6abc30, 1)` | Unconditional jump to target address |
| 18 | `0x6abbe4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6abbe4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6abbe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6abbe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x6abbe8` | **CBRANCH** | `` | `(ram, 0x6abbf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6abbec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 24 | `0x6abbf0` | **BRANCH** | `` | `(ram, 0x6abc30, 1)` | Unconditional jump to target address |
| 25 | `0x6abbf4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6abbf4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6abbf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6abbf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x6abbf8` | **CBRANCH** | `` | `(ram, 0x6abc04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6abbfc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 31 | `0x6abc00` | **BRANCH** | `` | `(ram, 0x6abc30, 1)` | Unconditional jump to target address |
| 32 | `0x6abc04` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6abc04` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6abc04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6abc08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x6abc08` | **CBRANCH** | `` | `(ram, 0x6abc14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6abc0c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x6abc10` | **BRANCH** | `` | `(ram, 0x6abc30, 1)` | Unconditional jump to target address |
| 39 | `0x6abc14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6abc14` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6abc14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6abc18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x6abc18` | **CBRANCH** | `` | `(ram, 0x6abc24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6abc1c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 45 | `0x6abc20` | **BRANCH** | `` | `(ram, 0x6abc30, 1)` | Unconditional jump to target address |
| 46 | `0x6abc24` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6abc24` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6abc24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6abc28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x6abc28` | **CBRANCH** | `` | `(ram, 0x6abc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6abc2c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 52 | `0x6abc30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6abc30` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6abc34` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 55 | `0x6abc40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 56 | `0x6abc40` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6abc40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6abc44` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | Direct function call |
| 59 | `0x6abc44` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 60 | `0x6abc44` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 61 | `0x6abc48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6abc48` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6abc48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6abc4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x6abc50` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 66 | `0x6abc50` | **CBRANCH** | `` | `(ram, 0x6abc64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6abc60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x6abc60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x6abc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 70 | `0x6abc74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6abc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6abc7c` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 73 | `0x6abc7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 37 | 258 | 221 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 50 | 3 |
| iSlot | (register, 0x4008, 4) | ? | — | 37 | 206 | 169 |
| iSlot | (register, 0x4008, 4) | ? | — | 205 | 206 | 1 |
| iSlot | (register, 0x4008, 4) | ? | — | 206 | 212 | 6 |
| iSlot | (register, 0x4008, 4) | ? | — | 206 | 211 | 5 |
| iSlot | (register, 0x4008, 4) | ? | — | 206 | 210 | 4 |
| iSlot | (register, 0x4008, 4) | ? | — | 206 | 209 | 3 |
| iSlot | (register, 0x4008, 4) | ? | — | 206 | 208 | 2 |
| iSlot | (register, 0x4008, 4) | ? | — | 206 | 207 | 1 |
| ppAddress | (register, 0x4098, 8) | ? | — | 25 | 271 | 246 |
| this_00 | (register, 0x40a8, 8) | ? | — | 41 | 270 | 229 |
| this_00 | (register, 0x40a8, 8) | ? | — | 29 | 203 | 174 |
| this_00 | (register, 0x40a8, 8) | ? | — | 94 | 203 | 109 |
| this_00 | (register, 0x40a8, 8) | ? | — | 100 | 203 | 103 |
| this_00 | (register, 0x40a8, 8) | ? | — | 106 | 203 | 97 |
| this_00 | (register, 0x40a8, 8) | ? | — | 114 | 203 | 89 |
| this_00 | (register, 0x40a8, 8) | ? | — | 120 | 203 | 83 |
| this_00 | (register, 0x40a8, 8) | ? | — | 126 | 203 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSlot | (register, 0x4008, 4) | 0x6abc30 | CALL@0x6abc34 |
| this_00 | (register, 0x40a8, 8) | 0x6abc30 | STORE@0x6abc40, CAST@0x6abc44 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 57

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6abba4 | — |
| block_1 | BlockNode | B1 | 0x6abbc4 | — |
| block_2 | BlockNode | B2 | 0x6abbd4 | — |
| block_3 | BlockNode | B3 | 0x6abbe4 | — |
| block_4 | BlockNode | B4 | 0x6abbf4 | — |
| block_5 | BlockNode | B5 | 0x6abc04 | — |
| block_6 | BlockNode | B6 | 0x6abc14 | — |
| block_7 | BlockNode | B7 | 0x6abc24 | — |
| block_8 | BlockNode | B8 | 0x6abc54 | — |
| block_9 | BlockNode | B9 | 0x6abc2c | — |
| block_10 | BlockNode | B10 | 0x6abc1c | — |
| block_11 | BlockNode | B11 | 0x6abc0c | — |
| block_12 | BlockNode | B12 | 0x6abbfc | — |
| block_13 | BlockNode | B13 | 0x6abbec | — |
| block_14 | BlockNode | B14 | 0x6abbdc | — |
| block_15 | BlockNode | B15 | 0x6abbcc | — |
| block_16 | BlockNode | B16 | 0x6abc30 | — |
| block_17 | BlockNode | B17 | 0x6abc64 | — |
| block_18 | BlockNode | B18 | 0x6abc54 | — |
| stmt_0 | StmtNode | load | 0x6abbbc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6abbbc | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6abbbc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x10000025, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6abbc0 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6abbc0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6abc54, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6abbc4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6abbc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6abbc8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6abbc8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6abbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6abbcc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6abbd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6abc30, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6abbd4 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6abbd4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6abbd4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6abbd8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6abbd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6abbe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6abbdc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6abbe0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6abc30, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6abbe4 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6abbe4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6abbe4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6abbe8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6abbe8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6abbf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6abbec | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6abbf0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6abc30, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6abbf4 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6abbf4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6abbf4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6abbf8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6abbf8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6abc04, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6abbfc | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6abc00 | 31 |
| expr_63 | ExprNode | None (ram, 0x6abc30, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6abc04 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6abc04 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6abc04 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6abc08 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6abc08 | 36 |
| expr_73 | ExprNode | None (ram, 0x6abc14, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6abc0c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6abc10 | 38 |
| expr_77 | ExprNode | None (ram, 0x6abc30, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6abc14 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6abc14 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6abc14 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6abc18 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6abc18 | 43 |
| expr_87 | ExprNode | None (ram, 0x6abc24, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6abc1c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6abc20 | 45 |
| expr_91 | ExprNode | None (ram, 0x6abc30, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6abc24 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6abc24 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6abc24 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6abc28 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6abc28 | 50 |
| expr_101 | ExprNode | None (ram, 0x6abc54, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6abc2c | 51 |
| expr_103 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6abc30 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x6abc30 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_108 | StmtNode | call | 0x6abc34 | 54 |
| expr_109 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6abc40 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6abc40 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6abc40 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6abc44 | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6abc44 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010d, 8) (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6abc44 | 60 |
| expr_121 | ExprNode | (unique, 0x10000115, 8) (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6abc48 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6abc48 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6abc48 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6abc4c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6abc50 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x6abc50 | 66 |
| expr_133 | ExprNode | None (ram, 0x6abc64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | return | 0x6abc60 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6abc60 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6abc64 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6abc74 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6abc74 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6abc7c | 72 |
| expr_145 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | return | 0x6abc7c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6abbbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x6abbbc | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6abbbc | (register, 0x4098, 8) = ptradd((unique, 0x10000025, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x10000025, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6abbc0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6abbc0 | if ((unique, 0x31400, 1)) goto (ram, 0x6abc54, 1) |  | (ram, 0x6abc54, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x6abbc4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6abbc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6abbc8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6abbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x6abbd4, 1) |  | (ram, 0x6abbd4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6abbcc | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x6abbd0 | branch((ram, 0x6abc30, 1)) |  | (ram, 0x6abc30, 1) | inferred |
| 11 | 0x6abbd4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6abbd4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6abbd4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6abbd8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6abbd8 | if ((unique, 0x31600, 1)) goto (ram, 0x6abbe4, 1) |  | (ram, 0x6abbe4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6abbdc | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x6abbe0 | branch((ram, 0x6abc30, 1)) |  | (ram, 0x6abc30, 1) | inferred |
| 18 | 0x6abbe4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6abbe4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6abbe4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6abbe8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6abbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x6abbf4, 1) |  | (ram, 0x6abbf4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6abbec | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 24 | 0x6abbf0 | branch((ram, 0x6abc30, 1)) |  | (ram, 0x6abc30, 1) | inferred |
| 25 | 0x6abbf4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6abbf4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6abbf4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6abbf8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6abbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x6abc04, 1) |  | (ram, 0x6abc04, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6abbfc | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 31 | 0x6abc00 | branch((ram, 0x6abc30, 1)) |  | (ram, 0x6abc30, 1) | inferred |
| 32 | 0x6abc04 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6abc04 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6abc04 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6abc08 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6abc08 | if ((unique, 0x31600, 1)) goto (ram, 0x6abc14, 1) |  | (ram, 0x6abc14, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6abc0c | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 38 | 0x6abc10 | branch((ram, 0x6abc30, 1)) |  | (ram, 0x6abc30, 1) | inferred |
| 39 | 0x6abc14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6abc14 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6abc14 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6abc18 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6abc18 | if ((unique, 0x31600, 1)) goto (ram, 0x6abc24, 1) |  | (ram, 0x6abc24, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6abc1c | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 45 | 0x6abc20 | branch((ram, 0x6abc30, 1)) |  | (ram, 0x6abc30, 1) | inferred |
| 46 | 0x6abc24 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6abc24 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6abc24 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008d, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6abc28 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6abc28 | if ((unique, 0x31600, 1)) goto (ram, 0x6abc54, 1) |  | (ram, 0x6abc54, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6abc2c | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 52 | 0x6abc30 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 53 | 0x6abc30 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 54 | 0x6abc34 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 55 | 0x6abc40 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 56 | 0x6abc40 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6abc40 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6abc44 | (ram, 0x325aa0, 8)((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 59 | 0x6abc44 | (unique, 0x1000010d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000010d, 8) | (register, 0x40a8, 8) | inferred |
| 60 | 0x6abc44 | (unique, 0x10000115, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000115, 8) | (register, 0x4098, 8) | inferred |
| 61 | 0x6abc48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6abc48 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6abc48 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6abc4c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x6abc50 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x6abc50 | if ((unique, 0x30c00, 1)) goto (ram, 0x6abc64, 1) |  | (ram, 0x6abc64, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x6abc60 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x6abc60 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x6abc64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 70 | 0x6abc74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6abc74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 72 | 0x6abc7c | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x6abc7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6abba4\n0x6abbc0"]
    BB1["Block 1\n0x6abbc4\n0x6abbc8"]
    BB2["Block 2\n0x6abbd4\n0x6abbd8"]
    BB3["Block 3\n0x6abbe4\n0x6abbe8"]
    BB4["Block 4\n0x6abbf4\n0x6abbf8"]
    BB5["Block 5\n0x6abc04\n0x6abc08"]
    BB6["Block 6\n0x6abc14\n0x6abc18"]
    BB7["Block 7\n0x6abc24\n0x6abc28"]
    BB8["Block 8\n0x6abc54\n0x6abc60"]
    BB9["Block 9\n0x6abc2c\n0x6abc2c"]
    BB10["Block 10\n0x6abc1c\n0x6abc20"]
    BB11["Block 11\n0x6abc0c\n0x6abc10"]
    BB12["Block 12\n0x6abbfc\n0x6abc00"]
    BB13["Block 13\n0x6abbec\n0x6abbf0"]
    BB14["Block 14\n0x6abbdc\n0x6abbe0"]
    BB15["Block 15\n0x6abbcc\n0x6abbd0"]
    BB16["Block 16\n0x6abc30\n0x6abc50"]
    BB17["Block 17\n0x6abc64\n0x6abc7c"]
    BB18["Block 18\n0x6abc54\n0x6abc60"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB18
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6abba4 | 0x6abbc0 | 0 | 2 |
| 1 | 0x6abbc4 | 0x6abbc8 | 1 | 2 |
| 2 | 0x6abbd4 | 0x6abbd8 | 1 | 2 |
| 3 | 0x6abbe4 | 0x6abbe8 | 1 | 2 |
| 4 | 0x6abbf4 | 0x6abbf8 | 1 | 2 |
| 5 | 0x6abc04 | 0x6abc08 | 1 | 2 |
| 6 | 0x6abc14 | 0x6abc18 | 1 | 2 |
| 7 | 0x6abc24 | 0x6abc28 | 1 | 2 |
| 8 | 0x6abc54 | 0x6abc60 | 1 | 0 |
| 9 | 0x6abc2c | 0x6abc2c | 1 | 1 |
| 10 | 0x6abc1c | 0x6abc20 | 1 | 1 |
| 11 | 0x6abc0c | 0x6abc10 | 1 | 1 |
| 12 | 0x6abbfc | 0x6abc00 | 1 | 1 |
| 13 | 0x6abbec | 0x6abbf0 | 1 | 1 |
| 14 | 0x6abbdc | 0x6abbe0 | 1 | 1 |
| 15 | 0x6abbcc | 0x6abbd0 | 1 | 1 |
| 16 | 0x6abc30 | 0x6abc50 | 7 | 2 |
| 17 | 0x6abc64 | 0x6abc7c | 1 | 0 |
| 18 | 0x6abc54 | 0x6abc60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6abba4\n0x6abbc3"]
    BB1["Block 1\n0x6abbc4\n0x6abbcb"]
    BB2["Block 2\n0x6abbcc\n0x6abbd3"]
    BB3["Block 3\n0x6abbd4\n0x6abbdb"]
    BB4["Block 4\n0x6abbdc\n0x6abbe3"]
    BB5["Block 5\n0x6abbe4\n0x6abbeb"]
    BB6["Block 6\n0x6abbec\n0x6abbf3"]
    BB7["Block 7\n0x6abbf4\n0x6abbfb"]
    BB8["Block 8\n0x6abbfc\n0x6abc03"]
    BB9["Block 9\n0x6abc04\n0x6abc0b"]
    BB10["Block 10\n0x6abc0c\n0x6abc13"]
    BB11["Block 11\n0x6abc14\n0x6abc1b"]
    BB12["Block 12\n0x6abc1c\n0x6abc23"]
    BB13["Block 13\n0x6abc24\n0x6abc2b"]
    BB14["Block 14\n0x6abc2c\n0x6abc2f"]
    BB15["Block 15\n0x6abc30\n0x6abc53"]
    BB16["Block 16\n0x6abc54\n0x6abc63"]
    BB17["Block 17\n0x6abc64\n0x6abc7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6abba4 | 0x6abbc3 | 8 |
| 1 | 0x6abbc4 | 0x6abbcb | 2 |
| 2 | 0x6abbcc | 0x6abbd3 | 2 |
| 3 | 0x6abbd4 | 0x6abbdb | 2 |
| 4 | 0x6abbdc | 0x6abbe3 | 2 |
| 5 | 0x6abbe4 | 0x6abbeb | 2 |
| 6 | 0x6abbec | 0x6abbf3 | 2 |
| 7 | 0x6abbf4 | 0x6abbfb | 2 |
| 8 | 0x6abbfc | 0x6abc03 | 2 |
| 9 | 0x6abc04 | 0x6abc0b | 2 |
| 10 | 0x6abc0c | 0x6abc13 | 2 |
| 11 | 0x6abc14 | 0x6abc1b | 2 |
| 12 | 0x6abc1c | 0x6abc23 | 2 |
| 13 | 0x6abc24 | 0x6abc2b | 2 |
| 14 | 0x6abc2c | 0x6abc2f | 1 |
| 15 | 0x6abc30 | 0x6abc53 | 9 |
| 16 | 0x6abc54 | 0x6abc63 | 4 |
| 17 | 0x6abc64 | 0x6abc7f | 7 |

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
| 7 | 9 |
| 6 | 10 |
| 5 | 11 |
| 4 | 12 |
| 3 | 13 |
| 2 | 14 |
| 1 | 15 |
| 1 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aafac, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AppointNewLeader["AppointNewLeader"]
    Process_caller["Process"]
    Process_caller --> AppointNewLeader
    RemoveMember_callee["RemoveMember"]
    AppointNewLeader -->|"call"| RemoveMember_callee
    RegisterReference_callee["RegisterReference"]
    AppointNewLeader -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    AppointNewLeader -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    AppointNewLeader -->|"call"| SetPedDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6abc34` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6abc44` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6abc4c` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6abc7c` | No | Yes | SetPedDecisionMakerType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d468` | — | — | INDIRECTION | No | Yes |
| `0x8e4708` | — | — | DATA | No | Yes |
| `0x6abaec` | CPedGroupMembership::Process | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupMembership::AppointNewLeader | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

