# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fcd7c` |
| **Signature** | `int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fcd7c` .. `0x6fcd83` |

## Function Metadata

**Comment:**

TaskBasic.h:2960
DWARF DIE: ee9f2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fcd7c
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 */

/* TaskBasic.h:2960
   DWARF DIE: ee9f2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractor * this) */

int __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::GetTaskType
          (CTaskComplexUseClosestFreeScriptedAttractor *this)

{
  return 0x102;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fcd80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fcd80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x102, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fcd7c | — |
| stmt_0 | StmtNode | return | 0x6fcd80 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fcd80 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x102, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fcd80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fcd80 | (register, 0x4000, 4) = copy((const, 0x102, 4)) | (register, 0x4000, 4) | (const, 0x102, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fcd7c\n0x6fcd80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fcd7c | 0x6fcd80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fcd7c\n0x6fcd83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fcd7c | 0x6fcd83 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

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
| `0x8804b8` | — | — | INDIRECTION | No | Yes |
| `0x8f0c68` | — | — | DATA | No | Yes |
| `0x935778` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractor {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CTaskComplexUseClosestFreeScriptedAttractor()
        ~CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        CTaskComplexUseClosestFreeScriptedAttractor()
        virtual ~CTaskComplexUseClosestFreeScriptedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935740`
