# Function: `SetGangPedModelOverride`

> **Qualified Name:** `CGangs::SetGangPedModelOverride`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694bcc` |
| **Signature** | `void SetGangPedModelOverride(Int16 GangIndex, Int8 PedModOverride)` |
| **Return Type** | `void` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x694bcc` .. `0x694bdf` |

## Function Metadata

**Comment:**

Gangs.cpp:118
DWARF DIE: d2ef4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694bcc
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: void SetGangPedModelOverride(Int16 GangIndex, Int8 PedModOverride)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Gangs.cpp:118
   DWARF DIE: d2ef4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangs::SetGangPedModelOverride(Int16 GangIndex,Int8 PedModOverride)

{
                    /* Unresolved local var: CGangInfo * pGang@[???] */
  (&Gang[0].PedModelOverride)
  [-(ulong)((ushort)GangIndex >> 0xf) & 0xfffffffffff00000 | (ulong)(ushort)GangIndex << 4] =
       PedModOverride;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694bcc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000034, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x694bcc` | **CAST** | `(unique, 0x10000034, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 2 | `0x694bd4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Left bit shift |
| 3 | `0x694bd4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000000a, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x694bd4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x694bd4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 6 | `0x694bd4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x694bd4` | **INT_RIGHT** | `(unique, 0x1000000a, 2)` | `(unique, 0x10000036, 2), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x694bd4` | **CAST** | `(unique, 0x10000036, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 9 | `0x694bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1)` | Store value to memory address |
| 10 | `0x694bd8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x694bd8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x694bd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x694bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedModOverride | (register, 0x4008, 1) | ? | — | 23 | 23 | 0 |
| GangIndex | (register, 0x4000, 2) | ? | — | 43 | 44 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedModOverride | typedef Int8 char | 1 |
| GangIndex | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694bcc | — |
| stmt_0 | StmtNode | assignment | 0x694bcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x10000034, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x694bcc | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 2) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x694bd4 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694bd4 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000000a, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x694bd4 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x694bd4 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694bd4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694bd4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 2) (unique, 0x10000036, 2), (const, 0xf, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694bd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 2) (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | store | 0x694bd8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x694bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694bd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x694bd8 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | return | 0x694bdc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694bcc | (register, 0x4000, 8) = int_zext((unique, 0x10000034, 2)) | (register, 0x4000, 8) | (unique, 0x10000034, 2) | inferred |
| 1 | 0x694bcc | (unique, 0x10000034, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000034, 2) | (register, 0x4000, 2) | inferred |
| 2 | 0x694bd4 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x694bd4 | (unique, 0x67600, 8) = int_zext((unique, 0x1000000a, 2)) | (unique, 0x67600, 8) | (unique, 0x1000000a, 2) | inferred |
| 4 | 0x694bd4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x694bd4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 6 | 0x694bd4 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x694bd4 | (unique, 0x1000000a, 2) = int_right((unique, 0x10000036, 2), (const, 0xf, 8)) | (unique, 0x1000000a, 2) | (unique, 0x10000036, 2), (const, 0xf, 8) | inferred |
| 8 | 0x694bd4 | (unique, 0x10000036, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000036, 2) | (register, 0x4000, 2) | inferred |
| 9 | 0x694bd8 | *((unique, 0xe300, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | exact |
| 10 | 0x694bd8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 11 | 0x694bd8 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x694bd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x694bdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694bcc\n0x694bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694bcc | 0x694bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694bcc\n0x694bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694bcc | 0x694bdf | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedModOverride | typedef Int8 char |
| parameter | GangIndex | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca70` | — | — | INDIRECTION | No | Yes |
| `0x8e1e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CGangs::SetGangPedModelOverride | CGangs | DATA | Yes | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

