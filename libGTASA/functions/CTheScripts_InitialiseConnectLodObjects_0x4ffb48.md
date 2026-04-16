# Function: `InitialiseConnectLodObjects`

> **Qualified Name:** `CTheScripts::InitialiseConnectLodObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffb48` |
| **Signature** | `void InitialiseConnectLodObjects(UInt16 ArrayIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4ffb48` .. `0x4ffb5f` |

## Function Metadata

**Comment:**

script11.cpp:762
DWARF DIE: 63d676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffb48
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void InitialiseConnectLodObjects(UInt16 ArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* script11.cpp:762
   DWARF DIE: 63d676
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::InitialiseConnectLodObjects(UInt16 ArrayIndex)

{
  ScriptConnectLodsObjects[ArrayIndex].Object1ID = -1;
  ScriptConnectLodsObjects[ArrayIndex].Object2ID = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffb48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4ffb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2 | `0x4ffb58` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xaff008, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ffb58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ffb58` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ffb58` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0xe300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ffb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 7 | `0x4ffb5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 2) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ffb48 | — |
| stmt_0 | StmtNode | assignment | 0x4ffb48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | store | 0x4ffb58 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ffb58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xaff008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ffb58 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4ffb58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ffb58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0xe300, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4ffb58 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4ffb5c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ffb48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4ffb58 | *((unique, 0x10000010, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0xffffffff, 4) | exact |
| 2 | 0x4ffb58 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xaff008, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xaff008, 8) | inferred |
| 3 | 0x4ffb58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4ffb58 | (unique, 0x10000010, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ffb58 | (unique, 0x10000018, 8) = ptrsub((unique, 0xe300, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (unique, 0xe300, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4ffb58 | *((unique, 0x10000018, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0xffffffff, 4) | exact |
| 7 | 0x4ffb5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffb48\n0x4ffb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffb48 | 0x4ffb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffb48\n0x4ffb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ffb48 | 0x4ffb5f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ce8` | — | — | INDIRECTION | No | Yes |
| `0x8b9608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTheScripts::InitialiseConnectLodObjects | CTheScripts | DATA | Yes | Yes |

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

