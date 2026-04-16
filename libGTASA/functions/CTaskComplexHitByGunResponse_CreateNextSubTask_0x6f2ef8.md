# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexHitByGunResponse::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2ef8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexHitByGunResponse * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitByGunResponse` |
| **Class** | `CTaskComplexHitByGunResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f2ef8` .. `0x6f2eff` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2296
DWARF DIE: edaf34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexHitByGunResponse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2ef8
 * Qualified namespace: CTaskComplexHitByGunResponse
 * Class / struct (namespace): CTaskComplexHitByGunResponse
 * Signature: CTask * CreateNextSubTask(CTaskComplexHitByGunResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexHitByGunResponse * | CTaskComplexHitByGunResponse
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2296
   DWARF DIE: edaf34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexHitByGunResponse * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexHitByGunResponse::CreateNextSubTask(CTaskComplexHitByGunResponse *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2ef8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f2efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CTaskComplexHitByGunResponse * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexHitByGunResponse * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2ef8 | — |
| stmt_0 | StmtNode | assignment | 0x6f2ef8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x6f2efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2ef8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6f2efc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2ef8\n0x6f2efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2ef8 | 0x6f2efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2ef8\n0x6f2eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2ef8 | 0x6f2eff | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitByGunResponse * |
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
| `0x87f908` | — | — | INDIRECTION | No | Yes |
| `0x8edf88` | — | — | DATA | No | Yes |
| `0x934d50` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexHitByGunResponse`

```mermaid
classDiagram
    class CTaskComplexHitByGunResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitByGunResponse()
        CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934cf0`
