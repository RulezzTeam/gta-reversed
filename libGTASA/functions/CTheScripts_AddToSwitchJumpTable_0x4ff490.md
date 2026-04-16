# Function: `AddToSwitchJumpTable`

> **Qualified Name:** `CTheScripts::AddToSwitchJumpTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff490` |
| **Signature** | `void AddToSwitchJumpTable(Int32 NewValue, Int32 NewAddress)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4ff490` .. `0x4ff4b7` |

## Function Metadata

**Comment:**

script11.cpp:182
DWARF DIE: 63bbc9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff490
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToSwitchJumpTable(Int32 NewValue, Int32 NewAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script11.cpp:182
   DWARF DIE: 63bbc9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::AddToSwitchJumpTable(Int32 NewValue,Int32 NewAddress)

{
  SwitchJumpTable[NumberOfEntriesInSwitchTable].Value = NewValue;
  SwitchJumpTable[NumberOfEntriesInSwitchTable].Address = NewAddress;
  NumberOfEntriesInSwitchTable = NumberOfEntriesInSwitchTable + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff49c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xafff50, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4ff4a4` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ff4a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4ff4a8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xafff50, 2), (const, 0x1, 2)` | Integer addition |
| 4 | `0x4ff4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x4000, 4)` | Store value to memory address |
| 5 | `0x4ff4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x4ff4ac` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xafff54, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ff4ac` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4ff4ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ff4ac` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ff4b0` | **COPY** | `(ram, 0xafff50, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 11 | `0x4ff4b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x4ff4b4` | **COPY** | `(ram, 0xafff50, 2)` | `(ram, 0xafff50, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewAddress | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| NewValue | (register, 0x4000, 4) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewAddress | typedef Int32 sdword | 1 |
| NewValue | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff490 | — |
| stmt_0 | StmtNode | assignment | 0x4ff49c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xafff50, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff4a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff4a4 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000004, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff4a8 | 3 |
| expr_7 | ExprNode | (unique, 0x74a00, 2) (ram, 0xafff50, 2), (const, 0x1, 2) | — | — |
| stmt_8 | StmtNode | store | 0x4ff4ac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x4ff4ac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff4ac | 6 |
| expr_13 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xafff54, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff4ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000000c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff4ac | 8 |
| expr_17 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff4ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff4b0 | 10 |
| expr_21 | ExprNode | (ram, 0xafff50, 2) (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | return | 0x4ff4b4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff4b4 | 12 |
| expr_25 | ExprNode | (ram, 0xafff50, 2) (ram, 0xafff50, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff49c | (register, 0x4048, 8) = int_zext((ram, 0xafff50, 2)) | (register, 0x4048, 8) | (ram, 0xafff50, 2) | inferred |
| 1 | 0x4ff4a4 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 2 | 0x4ff4a4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4ff4a8 | (unique, 0x74a00, 2) = (ram, 0xafff50, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xafff50, 2), (const, 0x1, 2) | exact |
| 4 | 0x4ff4ac | *((unique, 0x1000003c, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x4000, 4) | exact |
| 5 | 0x4ff4ac | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 6 | 0x4ff4ac | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xafff54, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xafff54, 8) | inferred |
| 7 | 0x4ff4ac | (unique, 0x1000002c, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4ff4ac | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4ff4ac | (unique, 0x1000003c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ff4b0 | (ram, 0xafff50, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xafff50, 2) | (unique, 0x74a00, 2) | inferred |
| 11 | 0x4ff4b4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x4ff4b4 | (ram, 0xafff50, 2) = copy((ram, 0xafff50, 2)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff490\n0x4ff4b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff490 | 0x4ff4b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff490\n0x4ff4b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff490 | 0x4ff4b7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewAddress | typedef Int32 sdword |
| parameter | NewValue | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c58` | — | — | INDIRECTION | No | Yes |
| `0x8b93f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTheScripts::AddToSwitchJumpTable | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

