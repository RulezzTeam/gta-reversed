# Function: `GetEventPriority`

> **Qualified Name:** `CEventHighAngerAtPlayer::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf308` |
| **Signature** | `int GetEventPriority(CEventHighAngerAtPlayer * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventHighAngerAtPlayer` |
| **Class** | `CEventHighAngerAtPlayer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf308` .. `0x6bf30f` |

## Function Metadata

**Comment:**

Events.h:3583
DWARF DIE: dd8534
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventHighAngerAtPlayer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf308
 * Qualified namespace: CEventHighAngerAtPlayer
 * Class / struct (namespace): CEventHighAngerAtPlayer
 * Signature: int GetEventPriority(CEventHighAngerAtPlayer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventHighAngerAtPlayer * | CEventHighAngerAtPlayer
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3583
   DWARF DIE: dd8534
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventHighAngerAtPlayer * this) */

int __thiscall CEventHighAngerAtPlayer::GetEventPriority(CEventHighAngerAtPlayer *this)

{
  return 0x22;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf30c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf30c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |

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
| this | CEventHighAngerAtPlayer * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf308 | — |
| stmt_0 | StmtNode | return | 0x6bf30c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf30c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x22, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf30c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf30c | (register, 0x4000, 4) = copy((const, 0x22, 4)) | (register, 0x4000, 4) | (const, 0x22, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf308\n0x6bf30c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf308 | 0x6bf30c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf308\n0x6bf30f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf308 | 0x6bf30f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHighAngerAtPlayer * |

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
| `0x87dd08` | — | — | INDIRECTION | No | Yes |
| `0x8e59a0` | — | — | DATA | No | Yes |
| `0x932d28` | — | — | DATA | No | Yes |

## Class Context: `CEventHighAngerAtPlayer`

```mermaid
classDiagram
    class CEventHighAngerAtPlayer {
        CEventEditableResponse super_CEventEditableResponse
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventHighAngerAtPlayer()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932d00`
