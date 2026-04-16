# Function: `InternalGetMappingWeight`

> **Qualified Name:** `CHID::InternalGetMappingWeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447360` |
| **Signature** | `float InternalGetMappingWeight(CHID * this, HIDMapping Mapping)` |
| **Return Type** | `float` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x447360` .. `0x447367` |

## Function Metadata

**Comment:**

HID.h:226
DWARF DIE: 288e11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float InternalGetMappingWeight(CHID * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447360
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: float InternalGetMappingWeight(CHID * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHID * | CHID
 * TYPE: HIDMapping | HIDMapping
 */

/* HID.h:226
   DWARF DIE: 288e11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float InternalGetMappingWeight(CHID * this, HIDMapping Mapping) */

float __thiscall CHID::InternalGetMappingWeight(CHID *this,HIDMapping Mapping)

{
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447360` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x447364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Mapping | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHID * | 1 |
| Mapping | HIDMapping | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447360 | — |
| stmt_0 | StmtNode | assignment | 0x447360 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x447364 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447360 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x447364 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447360\n0x447364"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447360 | 0x447364 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447360\n0x447367"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447360 | 0x447367 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHID * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e3d0` | — | — | INDIRECTION | No | Yes |
| `0x8a6138` | — | — | DATA | No | Yes |
| `0x9250b8` | — | — | DATA | No | Yes |
| `0x925170` | — | — | DATA | No | Yes |
| `0x925230` | — | — | DATA | No | Yes |
| `0x9252f0` | — | — | DATA | No | Yes |
| `0x9253b0` | — | — | DATA | No | Yes |
| `0x925470` | — | — | DATA | No | Yes |
| `0x925530` | — | — | DATA | No | Yes |
| `0x9255f0` | — | — | DATA | No | Yes |
| `0x9256b0` | — | — | DATA | No | Yes |
| `0x925770` | — | — | DATA | No | Yes |
| `0x925830` | — | — | DATA | No | Yes |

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
