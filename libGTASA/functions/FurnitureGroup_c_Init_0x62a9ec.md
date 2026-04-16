# Function: `Init`

> **Qualified Name:** `FurnitureGroup_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62a9ec` |
| **Signature** | `int32 Init(FurnitureGroup_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x62a9ec` .. `0x62a9f3` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:199
DWARF DIE: b3137a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 Init(FurnitureGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62a9ec
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: int32 Init(FurnitureGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 */

/* FurnitureManager.cpp:199
   DWARF DIE: b3137a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 Init(FurnitureGroup_c * this) */

int32 __thiscall FurnitureGroup_c::Init(FurnitureGroup_c *this)

{
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62a9f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x62a9f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureGroup_c * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62a9ec | — |
| stmt_0 | StmtNode | return | 0x62a9f0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62a9f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62a9f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x62a9f0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62a9ec\n0x62a9f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62a9ec | 0x62a9f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62a9ec\n0x62a9f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62a9ec | 0x62a9f3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FurnitureGroup_c` | `0x328f00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945830` | — | — | DATA | No | Yes |
| `0x328f0c` | FurnitureGroup_c::Init | FurnitureGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a598` | — | — | INDIRECTION | No | Yes |
| `0x8d7ee0` | — | — | DATA | No | Yes |

## Class Context: `FurnitureGroup_c`

```mermaid
classDiagram
    class FurnitureGroup_c {
        List_c m_subGroupList
        Init()
        AddSubGroup()
        Init()
        Exit()
        AddSubGroup()
    }
    note "No inheritance relations found"
```

