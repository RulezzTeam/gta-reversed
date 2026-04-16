# Function: `IsPedInControl`

> **Qualified Name:** `CPed::IsPedInControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697a0c` |
| **Signature** | `bool IsPedInControl(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x697a0c` .. `0x697a3b` |

## Function Metadata

**Comment:**

Ped.cpp:6040
DWARF DIE: d52262
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPedInControl(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697a0c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsPedInControl(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6040
   DWARF DIE: d52262
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPedInControl(CPed * this) */

bool __thiscall CPed::IsPedInControl(CPed *this)

{
                    /* Begin: inline bool IsAlive(CPed * this) */
  if ((((this->m_nPedFlags).field_0x1 & 6) == 0) && ((this->m_nPedState & ~PED_IDLE) != PED_DIE)) {
    return this->m_nPedState != PED_ARRESTED;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x697a0c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697a10` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 4 | `0x697a14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x697a14` | **CBRANCH** | `` | `(ram, 0x697a28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x697a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x697a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x697a1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 9 | `0x697a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 10 | `0x697a24` | **CBRANCH** | `` | `(ram, 0x697a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x697a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x697a2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x697a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 14 | `0x697a38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x697a38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 80 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697a0c | — |
| block_1 | BlockNode | B1 | 0x697a18 | — |
| block_2 | BlockNode | B2 | 0x697a30 | — |
| block_3 | BlockNode | B3 | 0x697a28 | — |
| stmt_0 | StmtNode | load | 0x697a0c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697a0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697a0c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000a, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697a10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x697a14 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x697a14 | 5 |
| expr_11 | ExprNode | None (ram, 0x697a28, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x697a18 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x697a18 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x697a1c | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x697a20 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x697a24 | 10 |
| expr_21 | ExprNode | None (ram, 0x697a30, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | return | 0x697a2c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x697a2c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x697a30 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | return | 0x697a38 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x697a38 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x697a0c | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x697a0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000a, 8), (const, 0x1, 8) | inferred |
| 3 | 0x697a10 | (unique, 0x10000008, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 4 | 0x697a14 | (unique, 0x31300, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x697a14 | if ((unique, 0x31300, 1)) goto (ram, 0x697a28, 1) |  | (ram, 0x697a28, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x697a18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x697a18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 8 | 0x697a1c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 9 | 0x697a20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 10 | 0x697a24 | if ((register, 0x108, 1)) goto (ram, 0x697a30, 1) |  | (ram, 0x697a30, 1), (register, 0x108, 1) | inferred |
| 11 | 0x697a2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x697a2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x697a30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x697a38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x697a38 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x697a0c\n0x697a14"]
    BB1["Block 1\n0x697a18\n0x697a24"]
    BB2["Block 2\n0x697a30\n0x697a38"]
    BB3["Block 3\n0x697a28\n0x697a2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697a0c | 0x697a14 | 0 | 2 |
| 1 | 0x697a18 | 0x697a24 | 1 | 2 |
| 2 | 0x697a30 | 0x697a38 | 1 | 0 |
| 3 | 0x697a28 | 0x697a2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x697a0c\n0x697a17"]
    BB1["Block 1\n0x697a18\n0x697a27"]
    BB2["Block 2\n0x697a28\n0x697a2f"]
    BB3["Block 3\n0x697a30\n0x697a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697a0c | 0x697a17 | 3 |
| 1 | 0x697a18 | 0x697a27 | 4 |
| 2 | 0x697a28 | 0x697a2f | 2 |
| 3 | 0x697a30 | 0x697a3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedInControl["IsPedInControl"]
    IsPedInControl_caller["IsPedInControl"]
    IsPedInControl_caller --> IsPedInControl
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedInControl` | `CPed` | `0x31d5c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb90` | — | — | DATA | No | Yes |
| `0x31d5cc` | CPed::IsPedInControl | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cbc0` | — | — | INDIRECTION | No | Yes |
| `0x8e23f0` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
