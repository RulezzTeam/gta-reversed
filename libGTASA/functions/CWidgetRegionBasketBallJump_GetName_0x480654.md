# Function: `GetName`

> **Qualified Name:** `CWidgetRegionBasketBallJump::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480654` |
| **Signature** | `char * GetName(CWidgetRegionBasketBallJump * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionBasketBallJump` |
| **Class** | `CWidgetRegionBasketBallJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x480654` .. `0x48065f` |

## Function Metadata

**Comment:**

WidgetRegionBasketBallJump.h:16
DWARF DIE: 3bfc12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionBasketBallJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480654
 * Qualified namespace: CWidgetRegionBasketBallJump
 * Class / struct (namespace): CWidgetRegionBasketBallJump
 * Signature: char * GetName(CWidgetRegionBasketBallJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionBasketBallJump * | CWidgetRegionBasketBallJump
 */

/* WARNING: Struct "CWidgetRegionBasketBallJump": ignoring overlapping field "m_bTouched" */
/* WidgetRegionBasketBallJump.h:16
   DWARF DIE: 3bfc12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionBasketBallJump * this) */

char * __thiscall CWidgetRegionBasketBallJump::GetName(CWidgetRegionBasketBallJump *this)

{
  return "BB Jump";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480658` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e2c6, 8)` | Direct copy/assignment of a value |
| 1 | `0x48065c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionBasketBallJump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionBasketBallJump * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480654 | — |
| stmt_0 | StmtNode | assignment | 0x480658 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e2c6, 8) | — | — |
| stmt_2 | StmtNode | return | 0x48065c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480658 | (register, 0x4000, 8) = copy((const, 0x83e2c6, 8)) | (register, 0x4000, 8) | (const, 0x83e2c6, 8) | inferred |
| 1 | 0x48065c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480654\n0x48065c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480654 | 0x48065c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480654\n0x48065f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480654 | 0x48065f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionBasketBallJump * |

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
| `0x86fce8` | — | — | INDIRECTION | No | Yes |
| `0x8aca60` | — | — | DATA | No | Yes |
| `0x929a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionBasketBallJump::GetName | CWidgetRegionBasketBallJump | DATA | Yes | Yes |

## Class Context: `CWidgetRegionBasketBallJump`

```mermaid
classDiagram
    class CWidgetRegionBasketBallJump {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionBasketBallJump()
        CWidgetRegionBasketBallJump()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929a70`
