# Function: `GetLightByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ce90` |
| **Signature** | `EmuLight * GetLightByType(EmuLightType type, uint index)` |
| **Return Type** | `EmuLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x34ce90` .. `0x34cea7` |

## Function Metadata

**Comment:**

EmuLighting.cpp:62
DWARF DIE: 43d04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ce90
 * Signature: EmuLight * GetLightByType(EmuLightType type, uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: EmuLightType | EmuLightType
 * TYPE: uint | uint
 */

/* EmuLighting.cpp:62
   DWARF DIE: 43d04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

EmuLight * GetLightByType(EmuLightType type,uint index)

{
  return AssignedLights[type][index];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ce98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x34ce9c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x990660, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x34cea0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x34cea0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x34cea0` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x34cea0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x34cea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34cea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| index | (register, 0x4008, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | EmuLightType | 1 |
| index | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ce90 | — |
| stmt_0 | StmtNode | assignment | 0x34ce98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ce9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x990660, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34cea0 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x34cea0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34cea0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x34cea0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34cea0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | return | 0x34cea4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ce98 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x34ce9c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x990660, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x990660, 8) | inferred |
| 2 | 0x34cea0 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x34cea0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x34cea0 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 5 | 0x34cea0 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x34cea0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 7 | 0x34cea4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce90\n0x34cea4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ce90 | 0x34cea4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34ce90\n0x34cea7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ce90 | 0x34cea7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | EmuLightType |
| parameter | index | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightByType["GetLightByType"]
    GetLightByType_caller["GetLightByType"]
    GetLightByType_caller --> GetLightByType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLightByType` | `—` | `0x31d2c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa10` | — | — | DATA | No | Yes |
| `0x31d2cc` | GetLightByType | — | COMPUTED_CALL | Yes | Yes |
| `0x867540` | — | — | INDIRECTION | No | Yes |
| `0x88a200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | GetLightByType | — | DATA | Yes | Yes |
