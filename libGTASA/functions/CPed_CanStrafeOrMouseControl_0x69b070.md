# Function: `CanStrafeOrMouseControl`

> **Qualified Name:** `CPed::CanStrafeOrMouseControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b070` |
| **Signature** | `bool CanStrafeOrMouseControl(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x69b070` .. `0x69b09f` |

## Function Metadata

**Comment:**

Ped.cpp:6095
DWARF DIE: d55d4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanStrafeOrMouseControl(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b070
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool CanStrafeOrMouseControl(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6095
   DWARF DIE: d55d4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanStrafeOrMouseControl(CPed * this) */

bool __thiscall CPed::CanStrafeOrMouseControl(CPed *this)

{
  if (this->m_nPedState < PED_FALL) {
    return (bool)((byte)(0x21000430303 >> ((ulong)this->m_nPedState & 0x3f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69b070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b078` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69b078` | **CBRANCH** | `` | `(ram, 0x69b098, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69b084` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x69b08c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 6 | `0x69b08c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x21000430303, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 7 | `0x69b090` | **INT_AND** | `(unique, 0x1000000f, 1)` | `(unique, 0x10000004, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x69b090` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000000f, 1)` | Type cast without changing bit representation |
| 9 | `0x69b094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x69b094` | **SUBPIECE** | `(unique, 0x10000004, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x69b09c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x69b09c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b070 | — |
| block_1 | BlockNode | B1 | 0x69b098 | — |
| block_2 | BlockNode | B2 | 0x69b07c | — |
| stmt_0 | StmtNode | load | 0x69b070 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b070 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b078 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69b078 | 3 |
| expr_7 | ExprNode | None (ram, 0x69b098, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b084 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b08c | 5 |
| expr_11 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b08c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x21000430303, 8), (unique, 0x50700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b090 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x10000004, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b090 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000f, 1) | — | — |
| stmt_18 | StmtNode | return | 0x69b094 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x69b094 | 10 |
| expr_21 | ExprNode | (unique, 0x10000004, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x69b09c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b09c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69b070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x69b078 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2a, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x69b078 | if ((unique, 0x1d00, 1)) goto (ram, 0x69b098, 1) |  | (ram, 0x69b098, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x69b084 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x69b08c | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 6 | 0x69b08c | (register, 0x4040, 8) = int_right((const, 0x21000430303, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x21000430303, 8), (unique, 0x50700, 8) | inferred |
| 7 | 0x69b090 | (unique, 0x1000000f, 1) = int_and((unique, 0x10000004, 1), (const, 0x1, 1)) | (unique, 0x1000000f, 1) | (unique, 0x10000004, 1), (const, 0x1, 1) | inferred |
| 8 | 0x69b090 | (register, 0x4000, 1) = cast((unique, 0x1000000f, 1)) | (register, 0x4000, 1) | (unique, 0x1000000f, 1) | inferred |
| 9 | 0x69b094 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x69b094 | (unique, 0x10000004, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000004, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 11 | 0x69b09c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x69b09c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69b070\n0x69b078"]
    BB1["Block 1\n0x69b098\n0x69b09c"]
    BB2["Block 2\n0x69b07c\n0x69b094"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b070 | 0x69b078 | 0 | 2 |
| 1 | 0x69b098 | 0x69b09c | 1 | 0 |
| 2 | 0x69b07c | 0x69b094 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69b070\n0x69b07b"]
    BB1["Block 1\n0x69b07c\n0x69b097"]
    BB2["Block 2\n0x69b098\n0x69b09f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b070 | 0x69b07b | 3 |
| 1 | 0x69b07c | 0x69b097 | 7 |
| 2 | 0x69b098 | 0x69b09f | 2 |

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

## Call Graph

```mermaid
flowchart LR
    CanStrafeOrMouseControl["CanStrafeOrMouseControl"]
    CanStrafeOrMouseControl_caller["CanStrafeOrMouseControl"]
    CanStrafeOrMouseControl_caller --> CanStrafeOrMouseControl
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanStrafeOrMouseControl` | `CPed` | `0x31e700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940430` | — | — | DATA | No | Yes |
| `0x31e70c` | CPed::CanStrafeOrMouseControl | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc60` | — | — | INDIRECTION | No | Yes |
| `0x8e26f8` | — | — | DATA | No | Yes |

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
