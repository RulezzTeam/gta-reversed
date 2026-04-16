# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleNone::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b431c` |
| **Signature** | `int GetTaskType(CTaskSimpleNone * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleNone` |
| **Class** | `CTaskSimpleNone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b431c` .. `0x6b4323` |

## Function Metadata

**Comment:**

TaskBasic.h:43
DWARF DIE: dba8aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleNone * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b431c
 * Qualified namespace: CTaskSimpleNone
 * Class / struct (namespace): CTaskSimpleNone
 * Signature: int GetTaskType(CTaskSimpleNone * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleNone * | CTaskSimpleNone
 */

/* TaskBasic.h:43
   DWARF DIE: dba8aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleNone * this) */

int __thiscall CTaskSimpleNone::GetTaskType(CTaskSimpleNone *this)

{
  return 200;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6b4320` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleNone * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b431c | — |
| stmt_0 | StmtNode | return | 0x6b4320 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4320 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4320 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6b4320 | (register, 0x4000, 4) = copy((const, 0xc8, 4)) | (register, 0x4000, 4) | (const, 0xc8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b431c\n0x6b4320"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b431c | 0x6b4320 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b431c\n0x6b4323"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b431c | 0x6b4323 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleNone * |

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
| `0x87d830` | — | — | INDIRECTION | No | Yes |
| `0x8e5750` | — | — | DATA | No | Yes |
| `0x932858` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleNone`

```mermaid
classDiagram
    class CTaskSimpleNone {
        CTaskSimple super_CTaskSimple
        virtual MakeAbortable()
        virtual ProcessPed()
        virtual ~CTaskSimpleNone()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932820`
