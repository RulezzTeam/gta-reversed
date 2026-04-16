# Function: `Use360ClassicVitalStatsHack`

> **Qualified Name:** `CHID::Use360ClassicVitalStatsHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4467b4` |
| **Signature** | `bool Use360ClassicVitalStatsHack(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4467b4` .. `0x4467bb` |

## Function Metadata

**Comment:**

HID.cpp:216
DWARF DIE: 288833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4467b4
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool Use360ClassicVitalStatsHack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* HID.cpp:216
   DWARF DIE: 288833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CHID::Use360ClassicVitalStatsHack(void)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4467b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4467b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4467b4 | — |
| stmt_0 | StmtNode | return | 0x4467b8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4467b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4467b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4467b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4467b4\n0x4467b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4467b4 | 0x4467b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4467b4\n0x4467bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4467b4 | 0x4467bb | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Use360ClassicVitalStatsHack["Use360ClassicVitalStatsHack"]
    Use360ClassicVitalStatsHack_caller["Use360ClassicVitalStatsHack"]
    Use360ClassicVitalStatsHack_caller --> Use360ClassicVitalStatsHack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Use360ClassicVitalStatsHack` | `CHID` | `0x321370` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a68` | — | — | DATA | No | Yes |
| `0x32137c` | CHID::Use360ClassicVitalStatsHack | CHID | COMPUTED_CALL | Yes | Yes |
| `0x86e300` | — | — | INDIRECTION | No | Yes |
| `0x8a5ec8` | — | — | DATA | No | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
