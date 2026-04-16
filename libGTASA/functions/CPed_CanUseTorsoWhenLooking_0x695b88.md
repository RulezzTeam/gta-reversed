# Function: `CanUseTorsoWhenLooking`

> **Qualified Name:** `CPed::CanUseTorsoWhenLooking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695b88` |
| **Signature** | `bool CanUseTorsoWhenLooking(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x695b88` .. `0x695baf` |

## Function Metadata

**Comment:**

Ped.cpp:1840
DWARF DIE: d4d82b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanUseTorsoWhenLooking(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695b88
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool CanUseTorsoWhenLooking(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1840
   DWARF DIE: d4d82b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanUseTorsoWhenLooking(CPed * this) */

bool __thiscall CPed::CanUseTorsoWhenLooking(CPed *this)

{
  if ((this->m_nPedState | PED_FLEE_POSITION) == PED_DRAGGED_FROM_CAR) {
    return false;
  }
  return ((this->m_nPedFlags).field_0x3 & 4) == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x695b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x695b8c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 3 | `0x695b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 4 | `0x695b94` | **CBRANCH** | `` | `(ram, 0x695ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x695b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x695b9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x695ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x695ba0` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x695ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000016, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x695ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x695ba4` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 12 | `0x695bac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x695bac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695b88 | — |
| block_1 | BlockNode | B1 | 0x695ba0 | — |
| block_2 | BlockNode | B2 | 0x695b98 | — |
| stmt_0 | StmtNode | load | 0x695b88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x695b88 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x695b8c | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x695b90 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x695b94 | 4 |
| expr_9 | ExprNode | None (ram, 0x695ba0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x695b9c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x695b9c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x695ba0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x695ba0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x695ba0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000016, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x695ba4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x695ba4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_24 | StmtNode | return | 0x695bac | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x695bac | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x695b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x695b8c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 3 | 0x695b90 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 4 | 0x695b94 | if ((register, 0x108, 1)) goto (ram, 0x695ba0, 1) |  | (ram, 0x695ba0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x695b9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x695b9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x695ba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x695ba0 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 9 | 0x695ba0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000016, 8), (const, 0x3, 8) | inferred |
| 10 | 0x695ba4 | (register, 0x108, 1) = int_equal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 11 | 0x695ba4 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 12 | 0x695bac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x695bac | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x695b88\n0x695b94"]
    BB1["Block 1\n0x695ba0\n0x695bac"]
    BB2["Block 2\n0x695b98\n0x695b9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695b88 | 0x695b94 | 0 | 2 |
| 1 | 0x695ba0 | 0x695bac | 1 | 0 |
| 2 | 0x695b98 | 0x695b9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x695b88\n0x695b97"]
    BB1["Block 1\n0x695b98\n0x695b9f"]
    BB2["Block 2\n0x695ba0\n0x695baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695b88 | 0x695b97 | 4 |
| 1 | 0x695b98 | 0x695b9f | 2 |
| 2 | 0x695ba0 | 0x695baf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb08` | — | — | INDIRECTION | No | Yes |
| `0x8e20f0` | — | — | DATA | No | Yes |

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
