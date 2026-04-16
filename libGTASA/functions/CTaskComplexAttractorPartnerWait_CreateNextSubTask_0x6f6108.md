# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexAttractorPartnerWait::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6108` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexAttractorPartnerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAttractorPartnerWait` |
| **Class** | `CTaskComplexAttractorPartnerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f6108` .. `0x6f610f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4567
DWARF DIE: ee096d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexAttractorPartnerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6108
 * Qualified namespace: CTaskComplexAttractorPartnerWait
 * Class / struct (namespace): CTaskComplexAttractorPartnerWait
 * Signature: CTask * CreateNextSubTask(CTaskComplexAttractorPartnerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexAttractorPartnerWait * | CTaskComplexAttractorPartnerWait
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4567
   DWARF DIE: ee096d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexAttractorPartnerWait * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexAttractorPartnerWait::CreateNextSubTask
          (CTaskComplexAttractorPartnerWait *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6108` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f610c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CTaskComplexAttractorPartnerWait * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexAttractorPartnerWait * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6108 | — |
| stmt_0 | StmtNode | assignment | 0x6f6108 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x6f610c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6108 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6f610c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6108\n0x6f610c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6108 | 0x6f610c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6108\n0x6f610f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6108 | 0x6f610f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAttractorPartnerWait * |
| parameter | pPed | CPed * |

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
| `0x87fbe0` | — | — | INDIRECTION | No | Yes |
| `0x8eea98` | — | — | DATA | No | Yes |
| `0x9352d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAttractorPartnerWait`

```mermaid
classDiagram
    class CTaskComplexAttractorPartnerWait {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935270`
