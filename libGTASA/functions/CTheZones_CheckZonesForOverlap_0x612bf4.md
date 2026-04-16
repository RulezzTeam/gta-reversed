# Function: `CheckZonesForOverlap`

> **Qualified Name:** `CTheZones::CheckZonesForOverlap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612bf4` |
| **Signature** | `void CheckZonesForOverlap(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x612bf4` .. `0x612bf7` |

## Function Metadata

**Comment:**

zones.cpp:519
DWARF DIE: ae1e98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612bf4
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void CheckZonesForOverlap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* zones.cpp:519
   DWARF DIE: ae1e98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheZones::CheckZonesForOverlap(void)

{
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 loop2@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612bf4 | — |
| stmt_0 | StmtNode | return | 0x612bf4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612bf4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612bf4\n0x612bf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612bf4 | 0x612bf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612bf4\n0x612bf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612bf4 | 0x612bf7 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879e90` | — | — | INDIRECTION | No | Yes |
| `0x8d5f88` | — | — | DATA | No | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

