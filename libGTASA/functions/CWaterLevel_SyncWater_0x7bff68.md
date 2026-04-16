# Function: `SyncWater`

> **Qualified Name:** `CWaterLevel::SyncWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bff68` |
| **Signature** | `void SyncWater(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7bff68` .. `0x7bff83` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5039
DWARF DIE: 11e9b76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bff68
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SyncWater(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WaterLevel.cpp:5039
   DWARF DIE: 11e9b76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::SyncWater(void)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  m_nWaterTimeOffset = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bff7c` | **COPY** | `(ram, 0xdbcd08, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7bff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7bff80` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x7bff80` | **COPY** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bff68 | — |
| stmt_0 | StmtNode | assignment | 0x7bff7c | 0 |
| expr_1 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | return | 0x7bff80 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bff80 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bff80 | 3 |
| expr_7 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bff7c | (ram, 0xdbcd08, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7bff80 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7bff80 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x7bff80 | (ram, 0xdbcd08, 4) = copy((ram, 0xdbcd08, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bff68\n0x7bff80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bff68 | 0x7bff80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bff68\n0x7bff83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bff68 | 0x7bff83 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SyncWater["SyncWater"]
    SyncWater_caller["SyncWater"]
    SyncWater_caller --> SyncWater
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SyncWater` | `CWaterLevel` | `0x32b240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469d0` | — | — | DATA | No | Yes |
| `0x32b24c` | CWaterLevel::SyncWater | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885ee8` | — | — | INDIRECTION | No | Yes |
| `0x908838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CWaterLevel::SyncWater | CWaterLevel | DATA | Yes | Yes |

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

