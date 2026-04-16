# Function: `GetName`

> **Qualified Name:** `CWidgetRegionPoolBallInHand::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482808` |
| **Signature** | `char * GetName(CWidgetRegionPoolBallInHand * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionPoolBallInHand` |
| **Class** | `CWidgetRegionPoolBallInHand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x482808` .. `0x482813` |

## Function Metadata

**Comment:**

WidgetRegionPoolBallInHand.h:19
DWARF DIE: 3e8ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionPoolBallInHand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482808
 * Qualified namespace: CWidgetRegionPoolBallInHand
 * Class / struct (namespace): CWidgetRegionPoolBallInHand
 * Signature: char * GetName(CWidgetRegionPoolBallInHand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionPoolBallInHand * | CWidgetRegionPoolBallInHand
 */

/* WidgetRegionPoolBallInHand.h:19
   DWARF DIE: 3e8ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionPoolBallInHand * this) */

char * __thiscall CWidgetRegionPoolBallInHand::GetName(CWidgetRegionPoolBallInHand *this)

{
  return "Pool BIH";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48280c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e3ac, 8)` | Direct copy/assignment of a value |
| 1 | `0x482810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionPoolBallInHand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionPoolBallInHand * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482808 | — |
| stmt_0 | StmtNode | assignment | 0x48280c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e3ac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x482810 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48280c | (register, 0x4000, 8) = copy((const, 0x83e3ac, 8)) | (register, 0x4000, 8) | (const, 0x83e3ac, 8) | inferred |
| 1 | 0x482810 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482808\n0x482810"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482808 | 0x482810 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482808\n0x482813"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482808 | 0x482813 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionPoolBallInHand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fea8` | — | — | INDIRECTION | No | Yes |
| `0x8ad178` | — | — | DATA | No | Yes |
| `0x92a2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionPoolBallInHand::GetName | CWidgetRegionPoolBallInHand | DATA | Yes | Yes |

## Class Context: `CWidgetRegionPoolBallInHand`

```mermaid
classDiagram
    class CWidgetRegionPoolBallInHand {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolBallInHand()
        CWidgetRegionPoolBallInHand()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual SetWidgetValue3()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a288`
