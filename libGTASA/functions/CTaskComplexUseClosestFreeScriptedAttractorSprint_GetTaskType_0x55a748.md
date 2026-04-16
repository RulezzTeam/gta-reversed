# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractorSprint::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a748` |
| **Signature** | `int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractorSprint` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractorSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55a748` .. `0x55a74f` |

## Function Metadata

**Comment:**

TaskBasic.h:3037
DWARF DIE: 7ef2b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a748
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractorSprint
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractorSprint
 * Signature: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractorSprint * | CTaskComplexUseClosestFreeScriptedAttractorSprint
 */

/* TaskBasic.h:3037
   DWARF DIE: 7ef2b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseClosestFreeScriptedAttractorSprint *
   this) */

int __thiscall
CTaskComplexUseClosestFreeScriptedAttractorSprint::GetTaskType
          (CTaskComplexUseClosestFreeScriptedAttractorSprint *this)

{
  return 0x106;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x55a74c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x106, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseClosestFreeScriptedAttractorSprint * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a748 | — |
| stmt_0 | StmtNode | return | 0x55a74c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a74c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x106, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a74c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x55a74c | (register, 0x4000, 4) = copy((const, 0x106, 4)) | (register, 0x4000, 4) | (const, 0x106, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a748\n0x55a74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a748 | 0x55a74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a748\n0x55a74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a748 | 0x55a74f | 2 |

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
| `0x875428` | — | — | INDIRECTION | No | Yes |
| `0x8c3000` | — | — | DATA | No | Yes |
| `0x92ec98` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractorSprint`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractorSprint {
        CTaskComplexUseClosestFreeScriptedAttractor super_CTaskComplexUseClosestFreeScriptedAttractor
        virtual ~CTaskComplexUseClosestFreeScriptedAttractorSprint()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ec60`
