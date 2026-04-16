# Function: `ActivateBomb`

> **Qualified Name:** `CVehicle::ActivateBomb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a94f8` |
| **Signature** | `void ActivateBomb(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7a94f8` .. `0x7a9597` |

## Function Metadata

**Comment:**

Vehicle.cpp:3455
DWARF DIE: 11c320c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ActivateBomb(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a94f8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ActivateBomb(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: TriggerMessage @ 0x32bea0 | CGarages
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3455
   DWARF DIE: 11c320c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ActivateBomb(CVehicle * this) */

void __thiscall CVehicle::ActivateBomb(CVehicle *this)

{
  byte bVar1;
  CPlayerPed *pCVar2;
  
  bVar1 = this->field_0x61a;
  if ((bVar1 & 7) == 2) {
    this->field_0x61a = bVar1 & 0xf8 | 5;
  }
  else {
    if ((bVar1 & 7) != 1) {
      return;
    }
    this->field_0x61a = bVar1 & 0xf8 | 4;
    this->DelayedExplosion = 7000;
    pCVar2 = FindPlayerPed(-1);
    this->pDelayedExplosionInflictor = (CEntity *)pCVar2;
  }
  CGarages::TriggerMessage("GA_12",-1,3000,-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a9508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a950c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x7a9510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4 | `0x7a9514` | **CBRANCH** | `` | `(ram, 0x7a955c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a9518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7a951c` | **CBRANCH** | `` | `(ram, 0x7a958c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a9520` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 8 | `0x7a9528` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001a, 1), (const, 0x4, 1)` | Bitwise OR |
| 9 | `0x7a9530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 10 | `0x7a9530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a9534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1b58, 2)` | Store value to memory address |
| 12 | `0x7a9534` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a9538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x7a9550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 15 | `0x7a9550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a9550` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x7a9558` | **BRANCH** | `` | `(ram, 0x7a9580, 1)` | Unconditional jump to target address |
| 18 | `0x7a955c` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 19 | `0x7a9574` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001e, 1), (const, 0x5, 1)` | Bitwise OR |
| 20 | `0x7a957c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 21 | `0x7a957c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a9588` | **CALL** | `` | `(ram, 0x32bea0, 8), (unique, 0x10000022, 8), (const, 0xffff, 2), (con...` | Direct function call |
| 23 | `0x7a9588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x7a9588` | **COPY** | `(unique, 0x10000022, 8)` | `(const, 0x861828, 8)` | Direct copy/assignment of a value |
| 25 | `0x7a9594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 244 | 248 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 58 | 249 | 191 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 18 | 242 | 224 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a94f8 | — |
| block_1 | BlockNode | B1 | 0x7a955c | — |
| block_2 | BlockNode | B2 | 0x7a9518 | — |
| block_3 | BlockNode | B3 | 0x7a958c | — |
| block_4 | BlockNode | B4 | 0x7a9520 | — |
| block_5 | BlockNode | B5 | 0x7a9580 | — |
| stmt_0 | StmtNode | load | 0x7a9508 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9508 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a950c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9510 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7a9514 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a955c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a9518 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7a951c | 6 |
| expr_13 | ExprNode | None (ram, 0x7a958c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a9520 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a9528 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001a, 1), (const, 0x4, 1) | — | — |
| stmt_18 | StmtNode | store | 0x7a9530 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a9530 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7a9534 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1b58, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9534 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x666, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7a9538 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7a9550 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a9550 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a9550 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7a9558 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a9580, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a955c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a9574 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001e, 1), (const, 0x5, 1) | — | — |
| stmt_40 | StmtNode | store | 0x7a957c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a957c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7a9588 | 22 |
| expr_45 | ExprNode | None (ram, 0x32bea0, 8), (unique, 0x10000022, 8), (const, 0xffff, 2), (const,... | — | — |
| stmt_46 | StmtNode | return | 0x7a9588 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a9588 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 8) (const, 0x861828, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7a9594 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a9508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 2 | 0x7a950c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 3 | 0x7a9510 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 4 | 0x7a9514 | if ((register, 0x108, 1)) goto (ram, 0x7a955c, 1) |  | (ram, 0x7a955c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7a9518 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7a951c | if ((register, 0x108, 1)) goto (ram, 0x7a958c, 1) |  | (ram, 0x7a958c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7a9520 | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 8 | 0x7a9528 | (unique, 0x74700, 1) = int_or((unique, 0x1000001a, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001a, 1), (const, 0x4, 1) | inferred |
| 9 | 0x7a9530 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 10 | 0x7a9530 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 11 | 0x7a9534 | *((unique, 0xbe00, 8)) = (const, 0x1b58, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1b58, 2) | exact |
| 12 | 0x7a9534 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x666, 8) | inferred |
| 13 | 0x7a9538 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x7a9550 | *((unique, 0xc200, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8) | exact |
| 15 | 0x7a9550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 16 | 0x7a9550 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x7a9558 | branch((ram, 0x7a9580, 1)) |  | (ram, 0x7a9580, 1) | inferred |
| 18 | 0x7a955c | (unique, 0x1000001e, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 19 | 0x7a9574 | (unique, 0x74700, 1) = int_or((unique, 0x1000001e, 1), (const, 0x5, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001e, 1), (const, 0x5, 1) | inferred |
| 20 | 0x7a957c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 21 | 0x7a957c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 22 | 0x7a9588 | (ram, 0x32bea0, 8)((unique, 0x10000022, 8), (const, 0xffff, 2), (const, 0xbb8, 2), (const, 0xffff, 2)) |  | (ram, 0x32bea0, 8), (unique, 0x10000022, 8), (const, 0xffff, 2), (c... | inferred |
| 23 | 0x7a9588 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x7a9588 | (unique, 0x10000022, 8) = copy((const, 0x861828, 8)) | (unique, 0x10000022, 8) | (const, 0x861828, 8) | inferred |
| 25 | 0x7a9594 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a94f8\n0x7a9514"]
    BB1["Block 1\n0x7a955c\n0x7a957c"]
    BB2["Block 2\n0x7a9518\n0x7a951c"]
    BB3["Block 3\n0x7a958c\n0x7a9594"]
    BB4["Block 4\n0x7a9520\n0x7a9558"]
    BB5["Block 5\n0x7a9580\n0x7a9588"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a94f8 | 0x7a9514 | 0 | 2 |
| 1 | 0x7a955c | 0x7a957c | 1 | 1 |
| 2 | 0x7a9518 | 0x7a951c | 1 | 2 |
| 3 | 0x7a958c | 0x7a9594 | 1 | 0 |
| 4 | 0x7a9520 | 0x7a9558 | 1 | 1 |
| 5 | 0x7a9580 | 0x7a9588 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7a94f8\n0x7a9517"]
    BB1["Block 1\n0x7a9518\n0x7a951f"]
    BB2["Block 2\n0x7a9520\n0x7a955b"]
    BB3["Block 3\n0x7a955c\n0x7a957f"]
    BB4["Block 4\n0x7a9580\n0x7a958b"]
    BB5["Block 5\n0x7a958c\n0x7a9597"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a94f8 | 0x7a9517 | 8 |
| 1 | 0x7a9518 | 0x7a951f | 2 |
| 2 | 0x7a9520 | 0x7a955b | 15 |
| 3 | 0x7a955c | 0x7a957f | 9 |
| 4 | 0x7a9580 | 0x7a958b | 3 |
| 5 | 0x7a958c | 0x7a9597 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bea0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateBomb["ActivateBomb"]
    ActivateBomb_caller["ActivateBomb"]
    ActivateBomb_caller --> ActivateBomb
    FindPlayerPed_callee["FindPlayerPed"]
    ActivateBomb -->|"call"| FindPlayerPed_callee
    TriggerMessage_callee["TriggerMessage"]
    ActivateBomb -->|"call"| TriggerMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ActivateBomb` | `CVehicle` | `0x324d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7a9538` | No | Yes | FindPlayerPed |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x7a9588` | No | Yes | TriggerMessage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943748` | — | — | DATA | No | Yes |
| `0x324d3c` | CVehicle::ActivateBomb | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885978` | — | — | INDIRECTION | No | Yes |
| `0x906e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::ActivateBomb | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
