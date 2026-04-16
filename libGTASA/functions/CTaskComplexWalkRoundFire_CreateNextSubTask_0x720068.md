# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundFire::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720068` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x720068` .. `0x72006f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2740
DWARF DIE: f5a603
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720068
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: CTask * CreateNextSubTask(CTaskComplexWalkRoundFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2740
   DWARF DIE: f5a603
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkRoundFire * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkRoundFire::CreateNextSubTask(CTaskComplexWalkRoundFire *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720068` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x72006c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CTaskComplexWalkRoundFire * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkRoundFire * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720068 | — |
| stmt_0 | StmtNode | assignment | 0x720068 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x72006c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720068 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x72006c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720068\n0x72006c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720068 | 0x72006c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720068\n0x72006f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720068 | 0x72006f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundFire * |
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
| `0x881c40` | — | — | INDIRECTION | No | Yes |
| `0x8f6ca8` | — | — | DATA | No | Yes |
| `0x937f20` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
