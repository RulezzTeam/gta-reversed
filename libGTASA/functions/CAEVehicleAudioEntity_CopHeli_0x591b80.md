# Function: `CopHeli`

> **Qualified Name:** `CAEVehicleAudioEntity::CopHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591b80` |
| **Signature** | `Bool8 CopHeli(CAEVehicleAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x591b80` .. `0x591b97` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4521
DWARF DIE: 91a63c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CopHeli(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591b80
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: Bool8 CopHeli(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:4521
   DWARF DIE: 91a63c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CopHeli(CAEVehicleAudioEntity * this) */

Bool8 __thiscall CAEVehicleAudioEntity::CopHeli(CAEVehicleAudioEntity *this)

{
                    /* Unresolved local var: Int16 ModelID@[???] */
  return (ushort)((this->super_CAEAudioEntity).m_pGameEntity)->m_nModelIndex - 0x1e7 < 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x591b80` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x591b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000004, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x591b84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x591b84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x591b88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1e7, 4)` | Integer subtraction |
| 6 | `0x591b88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000024, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x591b88` | **CAST** | `(unique, 0x10000024, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 8 | `0x591b8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 9 | `0x591b94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x591b94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x105, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591b80 | — |
| stmt_0 | StmtNode | load | 0x591b80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x591b80 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x591b80 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000004, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x591b84 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x591b84 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x591b88 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1e7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x591b88 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x10000024, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x591b88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 2) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x591b8c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | return | 0x591b94 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x591b94 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x591b80 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x591b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000004, 8), (const, 0x8, 8) | inferred |
| 3 | 0x591b84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x591b84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 5 | 0x591b88 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1e7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1e7, 4) | exact |
| 6 | 0x591b88 | (register, 0x4040, 4) = int_zext((unique, 0x10000024, 2)) | (register, 0x4040, 4) | (unique, 0x10000024, 2) | inferred |
| 7 | 0x591b88 | (unique, 0x10000024, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000024, 2) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x591b8c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x591b94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x591b94 | (register, 0x4000, 1) = copy((register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x105, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x591b80\n0x591b94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591b80 | 0x591b94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x591b80\n0x591b97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591b80 | 0x591b97 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877268` | — | — | INDIRECTION | No | Yes |
| `0x8ca6a8` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
