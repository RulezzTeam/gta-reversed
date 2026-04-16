# Function: `ChangeWaterConfiguration`

> **Qualified Name:** `CWaterLevel::ChangeWaterConfiguration`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bff48` |
| **Signature** | `void ChangeWaterConfiguration(Int32 NewWaterConfig)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7bff48` .. `0x7bff67` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5019
DWARF DIE: 11e9b51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bff48
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void ChangeWaterConfiguration(Int32 NewWaterConfig)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WaterLevelInitialise @ 0x7b8688 | CWaterLevel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WaterLevel.cpp:5019
   DWARF DIE: 11e9b51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::ChangeWaterConfiguration(Int32 NewWaterConfig)

{
  if (m_nWaterConfiguration == NewWaterConfig) {
    return;
  }
  m_nWaterConfiguration = NewWaterConfig;
  WaterLevelInitialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bff54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdbcd04, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x7bff58` | **CBRANCH** | `` | `(ram, 0x7bff60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7bff5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7bff5c` | **COPY** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4)` | Direct copy/assignment of a value |
| 4 | `0x7bff64` | **CALL** | `` | `(ram, 0x7b8688, 8)` | Direct function call |
| 5 | `0x7bff64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7bff64` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(unique, 0x1000000e, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7bff64` | **COPY** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4)` | Direct copy/assignment of a value |
| 8 | `0x7bff64` | **COPY** | `(unique, 0x1000000e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewWaterConfig | (register, 0x4000, 4) | ? | — | 10 | 53 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewWaterConfig | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bff48 | — |
| block_1 | BlockNode | B1 | 0x7bff60 | — |
| block_2 | BlockNode | B2 | 0x7bff5c | — |
| stmt_0 | StmtNode | assignment | 0x7bff54 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdbcd04, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7bff58 | 1 |
| expr_3 | ExprNode | None (ram, 0x7bff60, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7bff5c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bff5c | 3 |
| expr_7 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7bff64 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b8688, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7bff64 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bff64 | 6 |
| expr_13 | ExprNode | (ram, 0xdbcd04, 4) (unique, 0x1000000e, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bff64 | 7 |
| expr_15 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bff64 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bff54 | (register, 0x108, 1) = int_equal((ram, 0xdbcd04, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xdbcd04, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x7bff58 | if ((register, 0x108, 1)) goto (ram, 0x7bff60, 1) |  | (ram, 0x7bff60, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7bff5c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7bff5c | (ram, 0xdbcd04, 4) = copy((ram, 0xdbcd04, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4) | inferred |
| 4 | 0x7bff64 | (ram, 0x7b8688, 8)() |  | (ram, 0x7b8688, 8) | inferred |
| 5 | 0x7bff64 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7bff64 | (ram, 0xdbcd04, 4) = indirect((unique, 0x1000000e, 4), (const, 0x15, 4)) | (ram, 0xdbcd04, 4) | (unique, 0x1000000e, 4), (const, 0x15, 4) | inferred |
| 7 | 0x7bff64 | (ram, 0xdbcd04, 4) = copy((ram, 0xdbcd04, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4) | inferred |
| 8 | 0x7bff64 | (unique, 0x1000000e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000000e, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7bff48\n0x7bff58"]
    BB1["Block 1\n0x7bff60\n0x7bff64"]
    BB2["Block 2\n0x7bff5c\n0x7bff5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bff48 | 0x7bff58 | 0 | 2 |
| 1 | 0x7bff60 | 0x7bff64 | 1 | 0 |
| 2 | 0x7bff5c | 0x7bff5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7bff48\n0x7bff5b"]
    BB1["Block 1\n0x7bff5c\n0x7bff5f"]
    BB2["Block 2\n0x7bff60\n0x7bff67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bff48 | 0x7bff5b | 5 |
| 1 | 0x7bff5c | 0x7bff5f | 1 |
| 2 | 0x7bff60 | 0x7bff67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewWaterConfig | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7b8688, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeWaterConfiguration["ChangeWaterConfiguration"]
    WaterLevelInitialise_callee["WaterLevelInitialise"]
    ChangeWaterConfiguration -->|"call"| WaterLevelInitialise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` | `0x7bff64` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ee0` | — | — | INDIRECTION | No | Yes |
| `0x908820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWaterLevel::ChangeWaterConfiguration | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

