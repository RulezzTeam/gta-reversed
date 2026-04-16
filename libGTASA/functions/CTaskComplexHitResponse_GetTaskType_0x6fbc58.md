# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexHitResponse::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbc58` |
| **Signature** | `int GetTaskType(CTaskComplexHitResponse * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexHitResponse` |
| **Class** | `CTaskComplexHitResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fbc58` .. `0x6fbc5f` |

## Function Metadata

**Comment:**

TaskBasic.h:1379
DWARF DIE: ee8cf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexHitResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbc58
 * Qualified namespace: CTaskComplexHitResponse
 * Class / struct (namespace): CTaskComplexHitResponse
 * Signature: int GetTaskType(CTaskComplexHitResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexHitResponse * | CTaskComplexHitResponse
 */

/* TaskBasic.h:1379
   DWARF DIE: ee8cf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexHitResponse * this) */

int __thiscall CTaskComplexHitResponse::GetTaskType(CTaskComplexHitResponse *this)

{
  return 0xe6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbc5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fbc5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe6, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexHitResponse * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbc58 | — |
| stmt_0 | StmtNode | return | 0x6fbc5c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fbc5c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xe6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbc5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fbc5c | (register, 0x4000, 4) = copy((const, 0xe6, 4)) | (register, 0x4000, 4) | (const, 0xe6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbc58\n0x6fbc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbc58 | 0x6fbc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbc58\n0x6fbc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbc58 | 0x6fbc5f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitResponse * |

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
| `0x8802f0` | — | — | INDIRECTION | No | Yes |
| `0x8f0600` | — | — | DATA | No | Yes |
| `0x934cb0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexHitResponse`

```mermaid
classDiagram
    class CTaskComplexHitResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitResponse()
        CTaskComplexHitResponse()
        virtual ~CTaskComplexHitResponse()
        virtual ~CTaskComplexHitResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c78`
