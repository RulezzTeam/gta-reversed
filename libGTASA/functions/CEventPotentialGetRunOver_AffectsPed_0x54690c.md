# Function: `AffectsPed`

> **Qualified Name:** `CEventPotentialGetRunOver::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54690c` |
| **Signature** | `bool AffectsPed(CEventPotentialGetRunOver * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x54690c` .. `0x546963` |

## Function Metadata

**Comment:**

Events.cpp:3727
DWARF DIE: 7b581d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPotentialGetRunOver * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54690c
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: bool AffectsPed(CEventPotentialGetRunOver * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3727
   DWARF DIE: 7b581d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPotentialGetRunOver * this, CPed * pPed) */

bool __thiscall CEventPotentialGetRunOver::AffectsPed(CEventPotentialGetRunOver *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  if ((((bVar1) && ((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)) &&
      (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) && (this->m_pThreatVehicle != (CVehicle *)0x0)) {
    bVar1 = this->m_pThreatVehicle->m_baseVehicleType != 5;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546924` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x546928` | **CBRANCH** | `` | `(ram, 0x546954, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54692c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54692c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54692c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000016, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x546930` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x546930` | **CBRANCH** | `` | `(ram, 0x546954, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x546934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x546934` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x546938` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x546938` | **CBRANCH** | `` | `(ram, 0x546954, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x546938` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x54693c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x54693c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x546940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x546940` | **CBRANCH** | `` | `(ram, 0x546954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x546944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x546944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x546948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 20 | `0x546950` | **BRANCH** | `` | `(ram, 0x546958, 1)` | Unconditional jump to target address |
| 21 | `0x546954` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x546958` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x546960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x546960` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 153 | 153 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 53 | 141 | 88 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 122 | 141 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 141 | 142 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 151 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialGetRunOver * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x546958 | COPY@0x546960 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54690c | — |
| block_1 | BlockNode | B1 | 0x54692c | — |
| block_2 | BlockNode | B2 | 0x546934 | — |
| block_3 | BlockNode | B3 | 0x54693c | — |
| block_4 | BlockNode | B4 | 0x546954 | — |
| block_5 | BlockNode | B5 | 0x546944 | — |
| block_6 | BlockNode | B6 | 0x546958 | — |
| stmt_0 | StmtNode | call | 0x546924 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x546928 | 1 |
| expr_3 | ExprNode | None (ram, 0x546954, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54692c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54692c | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54692c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000016, 8), (const, 0x150, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x546930 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x546930 | 6 |
| expr_13 | ExprNode | None (ram, 0x546954, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x546934 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546934 | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x546934 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546938 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000015, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x546938 | 11 |
| expr_23 | ExprNode | None (ram, 0x546954, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x546938 | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x54693c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54693c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546940 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x546940 | 16 |
| expr_33 | ExprNode | None (ram, 0x546954, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x546944 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x546944 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x546948 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x546950 | 20 |
| expr_41 | ExprNode | None (ram, 0x546958, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x546954 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x546958 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | return | 0x546960 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x546960 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546924 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x546928 | if ((register, 0x4000, 1)) goto (ram, 0x546954, 1) |  | (ram, 0x546954, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54692c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54692c | (unique, 0x10000016, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54692c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000016, 8), (const, 0x150, 8) | inferred |
| 5 | 0x546930 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x546930 | if ((unique, 0x31400, 1)) goto (ram, 0x546954, 1) |  | (ram, 0x546954, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x546934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x546934 | (unique, 0x10000026, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000026, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 9 | 0x546934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x1, 8) | inferred |
| 10 | 0x546938 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000015, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000015, 1), (const, 0x0, 1) | inferred |
| 11 | 0x546938 | if ((unique, 0x30c00, 1)) goto (ram, 0x546954, 1) |  | (ram, 0x546954, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x546938 | (unique, 0x10000015, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x54693c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x54693c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x546940 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x546940 | if ((unique, 0x31600, 1)) goto (ram, 0x546954, 1) |  | (ram, 0x546954, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x546944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x546944 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 19 | 0x546948 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 20 | 0x546950 | branch((ram, 0x546958, 1)) |  | (ram, 0x546958, 1) | inferred |
| 21 | 0x546954 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x546958 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x546960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x546960 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54690c\n0x546928"]
    BB1["Block 1\n0x54692c\n0x546930"]
    BB2["Block 2\n0x546934\n0x546938"]
    BB3["Block 3\n0x54693c\n0x546940"]
    BB4["Block 4\n0x546954\n0x546954"]
    BB5["Block 5\n0x546944\n0x546950"]
    BB6["Block 6\n0x546958\n0x546960"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54690c | 0x546928 | 0 | 2 |
| 1 | 0x54692c | 0x546930 | 1 | 2 |
| 2 | 0x546934 | 0x546938 | 1 | 2 |
| 3 | 0x54693c | 0x546940 | 1 | 2 |
| 4 | 0x546954 | 0x546954 | 4 | 1 |
| 5 | 0x546944 | 0x546950 | 1 | 1 |
| 6 | 0x546958 | 0x546960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54690c\n0x54692b"]
    BB1["Block 1\n0x54692c\n0x546933"]
    BB2["Block 2\n0x546934\n0x54693b"]
    BB3["Block 3\n0x54693c\n0x546943"]
    BB4["Block 4\n0x546944\n0x546953"]
    BB5["Block 5\n0x546954\n0x546957"]
    BB6["Block 6\n0x546958\n0x546963"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54690c | 0x54692b | 8 |
| 1 | 0x54692c | 0x546933 | 2 |
| 2 | 0x546934 | 0x54693b | 2 |
| 3 | 0x54693c | 0x546943 | 2 |
| 4 | 0x546944 | 0x546953 | 4 |
| 5 | 0x546954 | 0x546957 | 1 |
| 6 | 0x546958 | 0x546963 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialGetRunOver * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x546924` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8743b8` | — | — | INDIRECTION | No | Yes |
| `0x8bf520` | — | — | DATA | No | Yes |
| `0x92d320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialGetRunOver::AffectsPed | CEventPotentialGetRunOver | WRITE | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
