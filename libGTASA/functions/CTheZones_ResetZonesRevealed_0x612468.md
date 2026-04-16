# Function: `ResetZonesRevealed`

> **Qualified Name:** `CTheZones::ResetZonesRevealed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612468` |
| **Signature** | `void ResetZonesRevealed(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x612468` .. `0x612497` |

## Function Metadata

**Comment:**

zones.cpp:262
DWARF DIE: ae1bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612468
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void ResetZonesRevealed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* zones.cpp:262
   DWARF DIE: ae1bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheZones::ResetZonesRevealed(void)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
  ZonesRevealed = 0;
  memset(ZonesVisited,0,100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612484` | **COPY** | `(ram, 0xd1bff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x61248c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 2 | `0x61248c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x61248c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x612494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x612494` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612468 | — |
| stmt_0 | StmtNode | assignment | 0x612484 | 0 |
| expr_1 | ExprNode | (ram, 0xd1bff8, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x61248c | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x61248c | 2 |
| expr_5 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61248c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd1bf92, 8) | — | — |
| stmt_8 | StmtNode | return | 0x612494 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x612494 | 5 |
| expr_11 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612484 | (ram, 0xd1bff8, 4) = copy((const, 0x0, 4)) | (ram, 0xd1bff8, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x61248c | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x64, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 2 | 0x61248c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x14, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x14, 4) | inferred |
| 3 | 0x61248c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 4 | 0x612494 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x612494 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612468\n0x612494"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612468 | 0x612494 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612468\n0x612497"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612468 | 0x612497 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetZonesRevealed["ResetZonesRevealed"]
    ResetZonesRevealed_caller["ResetZonesRevealed"]
    ResetZonesRevealed_caller --> ResetZonesRevealed
    memset_callee["memset"]
    ResetZonesRevealed -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetZonesRevealed` | `CTheZones` | `0x31ee30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x61248c` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407c8` | — | — | DATA | No | Yes |
| `0x31ee3c` | CTheZones::ResetZonesRevealed | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e68` | — | — | INDIRECTION | No | Yes |
| `0x8d5ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTheZones::ResetZonesRevealed | CTheZones | WRITE | Yes | Yes |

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

