# Function: `GetName`

> **Qualified Name:** `CWidgetThumbCircle::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489370` |
| **Signature** | `char * GetName(CWidgetThumbCircle * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetThumbCircle` |
| **Class** | `CWidgetThumbCircle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x489370` .. `0x48937b` |

## Function Metadata

**Comment:**

WidgetThumbCircle.h:37
DWARF DIE: 4334a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetThumbCircle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x489370
 * Qualified namespace: CWidgetThumbCircle
 * Class / struct (namespace): CWidgetThumbCircle
 * Signature: char * GetName(CWidgetThumbCircle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 */

/* WidgetThumbCircle.h:37
   DWARF DIE: 4334a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetThumbCircle * this) */

char * __thiscall CWidgetThumbCircle::GetName(CWidgetThumbCircle *this)

{
  return "Circle";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x489374` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e680, 8)` | Direct copy/assignment of a value |
| 1 | `0x489378` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetThumbCircle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetThumbCircle * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x489370 | — |
| stmt_0 | StmtNode | assignment | 0x489374 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e680, 8) | — | — |
| stmt_2 | StmtNode | return | 0x489378 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x489374 | (register, 0x4000, 8) = copy((const, 0x83e680, 8)) | (register, 0x4000, 8) | (const, 0x83e680, 8) | inferred |
| 1 | 0x489378 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x489370\n0x489378"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489370 | 0x489378 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x489370\n0x48937b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x489370 | 0x48937b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetThumbCircle * |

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
| `0x870250` | — | — | INDIRECTION | No | Yes |
| `0x8ae050` | — | — | DATA | No | Yes |
| `0x92b400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetThumbCircle::GetName | CWidgetThumbCircle | DATA | Yes | Yes |

## Class Context: `CWidgetThumbCircle`

```mermaid
classDiagram
    class CWidgetThumbCircle {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetThumbCircle()
        CWidgetThumbCircle()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b3e0`
