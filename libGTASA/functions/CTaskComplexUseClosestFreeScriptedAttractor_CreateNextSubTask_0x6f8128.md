# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractor::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8128` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f8128` .. `0x6f812f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5832
DWARF DIE: ee356d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8128
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractor
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseClosestFreeScriptedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5832
   DWARF DIE: ee356d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseClosestFreeScriptedAttractor *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexUseClosestFreeScriptedAttractor::CreateNextSubTask
          (CTaskComplexUseClosestFreeScriptedAttractor *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8128` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f812c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseClosestFreeScriptedAttractor * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8128 | — |
| stmt_0 | StmtNode | assignment | 0x6f8128 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x6f812c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8128 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6f812c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8128\n0x6f812c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8128 | 0x6f812c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8128\n0x6f812f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8128 | 0x6f812f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe40` | — | — | INDIRECTION | No | Yes |
| `0x8ef410` | — | — | DATA | No | Yes |
| `0x92ecc0` | — | — | DATA | No | Yes |
| `0x92ec48` | — | — | DATA | No | Yes |
| `0x9357a0` | — | — | DATA | No | Yes |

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
