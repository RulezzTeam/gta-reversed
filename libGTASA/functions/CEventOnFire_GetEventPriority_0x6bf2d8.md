# Function: `GetEventPriority`

> **Qualified Name:** `CEventOnFire::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf2d8` |
| **Signature** | `int GetEventPriority(CEventOnFire * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventOnFire` |
| **Class** | `CEventOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf2d8` .. `0x6bf2df` |

## Function Metadata

**Comment:**

Events.h:3565
DWARF DIE: dd7f18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf2d8
 * Qualified namespace: CEventOnFire
 * Class / struct (namespace): CEventOnFire
 * Signature: int GetEventPriority(CEventOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventOnFire * | CEventOnFire
 */

/* Events.h:3565
   DWARF DIE: dd7f18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventOnFire * this) */

int __thiscall CEventOnFire::GetEventPriority(CEventOnFire *this)

{
  return 0x42;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf2dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |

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
| this | CEventOnFire * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf2d8 | — |
| stmt_0 | StmtNode | return | 0x6bf2dc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf2dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x42, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf2dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf2dc | (register, 0x4000, 4) = copy((const, 0x42, 4)) | (register, 0x4000, 4) | (const, 0x42, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf2d8\n0x6bf2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf2d8 | 0x6bf2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf2d8\n0x6bf2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf2d8 | 0x6bf2df | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventOnFire * |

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
| `0x87dcd8` | — | — | INDIRECTION | No | Yes |
| `0x8e5910` | — | — | DATA | No | Yes |
| `0x932dc8` | — | — | DATA | No | Yes |

## Class Context: `CEventOnFire`

```mermaid
classDiagram
    class CEventOnFire {
        CEvent super_CEvent
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventOnFire()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932da0`
