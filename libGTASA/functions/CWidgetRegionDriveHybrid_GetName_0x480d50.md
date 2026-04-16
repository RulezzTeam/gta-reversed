# Function: `GetName`

> **Qualified Name:** `CWidgetRegionDriveHybrid::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480d50` |
| **Signature** | `char * GetName(CWidgetRegionDriveHybrid * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionDriveHybrid` |
| **Class** | `CWidgetRegionDriveHybrid` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x480d50` .. `0x480d5b` |

## Function Metadata

**Comment:**

WidgetRegionDriveHybrid.h:18
DWARF DIE: 3c9130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionDriveHybrid * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480d50
 * Qualified namespace: CWidgetRegionDriveHybrid
 * Class / struct (namespace): CWidgetRegionDriveHybrid
 * Signature: char * GetName(CWidgetRegionDriveHybrid * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 */

/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WidgetRegionDriveHybrid.h:18
   DWARF DIE: 3c9130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionDriveHybrid * this) */

char * __thiscall CWidgetRegionDriveHybrid::GetName(CWidgetRegionDriveHybrid *this)

{
  return "Drive Hybrid";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480d54` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e32f, 8)` | Direct copy/assignment of a value |
| 1 | `0x480d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionDriveHybrid * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionDriveHybrid * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480d50 | — |
| stmt_0 | StmtNode | assignment | 0x480d54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e32f, 8) | — | — |
| stmt_2 | StmtNode | return | 0x480d58 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480d54 | (register, 0x4000, 8) = copy((const, 0x83e32f, 8)) | (register, 0x4000, 8) | (const, 0x83e32f, 8) | inferred |
| 1 | 0x480d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480d50\n0x480d58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480d50 | 0x480d58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480d50\n0x480d5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480d50 | 0x480d5b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionDriveHybrid * |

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
| `0x86fd40` | — | — | INDIRECTION | No | Yes |
| `0x8acbc0` | — | — | DATA | No | Yes |
| `0x929ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetRegionDriveHybrid::GetName | CWidgetRegionDriveHybrid | DATA | Yes | Yes |

## Class Context: `CWidgetRegionDriveHybrid`

```mermaid
classDiagram
    class CWidgetRegionDriveHybrid {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionDriveHybrid()
        CWidgetRegionDriveHybrid()
        virtual Update()
        virtual IsTouched()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929cc0`
