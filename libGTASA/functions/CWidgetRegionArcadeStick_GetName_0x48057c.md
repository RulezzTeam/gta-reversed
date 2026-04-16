# Function: `GetName`

> **Qualified Name:** `CWidgetRegionArcadeStick::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48057c` |
| **Signature** | `char * GetName(CWidgetRegionArcadeStick * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetRegionArcadeStick` |
| **Class** | `CWidgetRegionArcadeStick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x48057c` .. `0x480587` |

## Function Metadata

**Comment:**

WidgetRegionArcadeStick.h:24
DWARF DIE: 3bc44f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetRegionArcadeStick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48057c
 * Qualified namespace: CWidgetRegionArcadeStick
 * Class / struct (namespace): CWidgetRegionArcadeStick
 * Signature: char * GetName(CWidgetRegionArcadeStick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionArcadeStick * | CWidgetRegionArcadeStick
 */

/* WARNING: Struct "CWidgetRegionArcadeStick": ignoring overlapping field "m_nCellX" */
/* WidgetRegionArcadeStick.h:24
   DWARF DIE: 3bc44f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetRegionArcadeStick * this) */

char * __thiscall CWidgetRegionArcadeStick::GetName(CWidgetRegionArcadeStick *this)

{
  return "STICK";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x480580` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83ff4d, 8)` | Direct copy/assignment of a value |
| 1 | `0x480584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetRegionArcadeStick * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetRegionArcadeStick * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48057c | — |
| stmt_0 | StmtNode | assignment | 0x480580 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83ff4d, 8) | — | — |
| stmt_2 | StmtNode | return | 0x480584 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x480580 | (register, 0x4000, 8) = copy((const, 0x83ff4d, 8)) | (register, 0x4000, 8) | (const, 0x83ff4d, 8) | inferred |
| 1 | 0x480584 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48057c\n0x480584"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48057c | 0x480584 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48057c\n0x480587"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48057c | 0x480587 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionArcadeStick * |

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
| `0x86fcb8` | — | — | INDIRECTION | No | Yes |
| `0x8ac9b0` | — | — | DATA | No | Yes |
| `0x929968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83f000` | — | CWidgetRegionArcadeStick::GetName | CWidgetRegionArcadeStick | DATA | Yes | Yes |

## Class Context: `CWidgetRegionArcadeStick`

```mermaid
classDiagram
    class CWidgetRegionArcadeStick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionArcadeStick()
        CWidgetRegionArcadeStick()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929948`
