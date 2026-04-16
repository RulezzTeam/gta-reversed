# Function: `CanSetPedState`

> **Qualified Name:** `CPed::CanSetPedState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b018` |
| **Signature** | `bool CanSetPedState(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x69b018` .. `0x69b043` |

## Function Metadata

**Comment:**

Ped.cpp:6071
DWARF DIE: d55d00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanSetPedState(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b018
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool CanSetPedState(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6071
   DWARF DIE: d55d00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanSetPedState(CPed * this) */

bool __thiscall CPed::CanSetPedState(CPed *this)

{
  uint uVar1;
  
  uVar1 = this->m_nPedState - PED_DIE;
  if (uVar1 < 10) {
    return (bool)((byte)(0x194 >> (ulong)(uVar1 & 0x1f)) & 1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69b018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b01c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer subtraction |
| 3 | `0x69b024` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 4 | `0x69b024` | **CBRANCH** | `` | `(ram, 0x69b03c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69b030` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x69b030` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x69b030` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x194, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x69b034` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x69b034` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000013, 1)` | Type cast without changing bit representation |
| 10 | `0x69b038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x69b038` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x69b040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x69b040` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 21 | 18 |
| this | (register, 0x4000, 8) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b018 | — |
| block_1 | BlockNode | B1 | 0x69b03c | — |
| block_2 | BlockNode | B2 | 0x69b028 | — |
| stmt_0 | StmtNode | load | 0x69b018 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b018 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b01c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b024 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x69b024 | 4 |
| expr_9 | ExprNode | None (ram, 0x69b03c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b030 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b030 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b030 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x194, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b034 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b034 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x10000013, 1) | — | — |
| stmt_20 | StmtNode | return | 0x69b038 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b038 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x69b040 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b040 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69b018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x69b01c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x36, 4) | exact |
| 3 | 0x69b024 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 4 | 0x69b024 | if ((unique, 0x1d00, 1)) goto (ram, 0x69b03c, 1) |  | (ram, 0x69b03c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x69b030 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x69b030 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x69b030 | (unique, 0x50400, 4) = int_right((const, 0x194, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x194, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x69b034 | (unique, 0x10000013, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 9 | 0x69b034 | (register, 0x4000, 1) = cast((unique, 0x10000013, 1)) | (register, 0x4000, 1) | (unique, 0x10000013, 1) | inferred |
| 10 | 0x69b038 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x69b038 | (unique, 0x10000008, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x69b040 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x69b040 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69b018\n0x69b024"]
    BB1["Block 1\n0x69b03c\n0x69b040"]
    BB2["Block 2\n0x69b028\n0x69b038"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b018 | 0x69b024 | 0 | 2 |
| 1 | 0x69b03c | 0x69b040 | 1 | 0 |
| 2 | 0x69b028 | 0x69b038 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x69b018\n0x69b027"]
    BB1["Block 1\n0x69b028\n0x69b03b"]
    BB2["Block 2\n0x69b03c\n0x69b043"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b018 | 0x69b027 | 4 |
| 1 | 0x69b028 | 0x69b03b | 5 |
| 2 | 0x69b03c | 0x69b043 | 2 |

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
    CanSetPedState["CanSetPedState"]
    CanSetPedState_caller["CanSetPedState"]
    CanSetPedState_caller --> CanSetPedState
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSetPedState` | `CPed` | `0x32e1e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481a0` | — | — | DATA | No | Yes |
| `0x32e1ec` | CPed::CanSetPedState | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc50` | — | — | INDIRECTION | No | Yes |
| `0x8e26c8` | — | — | DATA | No | Yes |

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
