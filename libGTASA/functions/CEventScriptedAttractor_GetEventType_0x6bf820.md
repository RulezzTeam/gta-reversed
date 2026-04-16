# Function: `GetEventType`

> **Qualified Name:** `CEventScriptedAttractor::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf820` |
| **Signature** | `int GetEventType(CEventScriptedAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventScriptedAttractor` |
| **Class** | `CEventScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf820` .. `0x6bf827` |

## Function Metadata

**Comment:**

Events.h:1389
DWARF DIE: debc3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventScriptedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf820
 * Qualified namespace: CEventScriptedAttractor
 * Class / struct (namespace): CEventScriptedAttractor
 * Signature: int GetEventType(CEventScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventScriptedAttractor * | CEventScriptedAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1389
   DWARF DIE: debc3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventScriptedAttractor * this) */

int __thiscall CEventScriptedAttractor::GetEventType(CEventScriptedAttractor *this)

{
  return 0x30;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf824` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptedAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf820 | — |
| stmt_0 | StmtNode | return | 0x6bf824 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf824 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x30, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf824 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf824 | (register, 0x4000, 4) = copy((const, 0x30, 4)) | (register, 0x4000, 4) | (const, 0x30, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf820\n0x6bf824"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf820 | 0x6bf824 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf820\n0x6bf827"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf820 | 0x6bf827 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de58` | — | — | INDIRECTION | No | Yes |
| `0x8e6ff8` | — | — | DATA | No | Yes |
| `0x932ef0` | — | — | DATA | No | Yes |

## Class Context: `CEventScriptedAttractor`

```mermaid
classDiagram
    class CEventScriptedAttractor {
        CEventAttractor super_CEventAttractor
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventScriptedAttractor()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
        virtual ~CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932ed0`
