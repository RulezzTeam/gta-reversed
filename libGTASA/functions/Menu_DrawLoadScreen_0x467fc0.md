# Function: `Menu_DrawLoadScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467fc0` |
| **Signature** | `void Menu_DrawLoadScreen(bool lastOne, int ChunksToLoad)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x467fc0` .. `0x467ff3` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:349
DWARF DIE: 2e61a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467fc0
 * Signature: void Menu_DrawLoadScreen(bool lastOne, int ChunksToLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPCScreenChange @ 0x330d20 | CLoadingScreen
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* MobileMenuImpl.cpp:349
   DWARF DIE: 2e61a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_DrawLoadScreen(bool lastOne,int ChunksToLoad)

{
  CLoadingScreen::DoPCScreenChange(lastOne & 1,~(uint)lastOne & 1);
  skipFrame = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467fc8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1 | `0x467fc8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x467fcc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4000, 4)` | Bitwise NOT (one's complement) |
| 3 | `0x467fd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x467fd8` | **CALL** | `` | `(ram, 0x330d20, 8), (unique, 0x24300, 4), (unique, 0x24300, 4)` | Direct function call |
| 5 | `0x467fd8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x467fe8` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x467ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x467ff0` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ChunksToLoad | (register, 0x4008, 4) | ? | — | — | — | — |
| lastOne | (register, 0x4000, 1) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ChunksToLoad | int | 1 |
| lastOne | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467fc0 | — |
| stmt_0 | StmtNode | assignment | 0x467fc8 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x467fc8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x467fcc | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x467fd0 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | call | 0x467fd8 | 4 |
| expr_9 | ExprNode | None (ram, 0x330d20, 8), (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467fd8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x467fe8 | 6 |
| expr_13 | ExprNode | (ram, 0xcc287c, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | return | 0x467ff0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x467ff0 | 8 |
| expr_17 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467fc8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x467fc8 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 2 | 0x467fcc | (unique, 0x56300, 4) = int_negate((register, 0x4000, 4)) | (unique, 0x56300, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x467fd0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 4 | 0x467fd8 | (ram, 0x330d20, 8)((unique, 0x24300, 4), (unique, 0x24300, 4)) |  | (ram, 0x330d20, 8), (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 5 | 0x467fd8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xf, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xf, 4) | inferred |
| 6 | 0x467fe8 | (ram, 0xcc287c, 4) = copy((const, 0x1, 4)) | (ram, 0xcc287c, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x467ff0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x467ff0 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467fc0\n0x467ff0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467fc0 | 0x467ff0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467fc0\n0x467ff3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467fc0 | 0x467ff3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ChunksToLoad | int |
| parameter | lastOne | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330d20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_DrawLoadScreen["Menu_DrawLoadScreen"]
    Menu_DrawLoadScreen_caller["Menu_DrawLoadScreen"]
    Menu_DrawLoadScreen_caller --> Menu_DrawLoadScreen
    DoPCScreenChange_callee["DoPCScreenChange"]
    Menu_DrawLoadScreen -->|"call"| DoPCScreenChange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_DrawLoadScreen` | `—` | `0x327540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPCScreenChange` | `CLoadingScreen` | `0x330d20` | `0x467fd8` | No | Yes | DoPCScreenChange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b50` | — | — | DATA | No | Yes |
| `0x32754c` | Menu_DrawLoadScreen | — | COMPUTED_CALL | Yes | Yes |
| `0x86efb8` | — | — | INDIRECTION | No | Yes |
| `0x8a9388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Menu_DrawLoadScreen | — | WRITE | Yes | Yes |
