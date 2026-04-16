# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculator::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68df18` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculator * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculator` |
| **Class** | `CEntitySeekPosCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x68df18` .. `0x68df1b` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:36
DWARF DIE: d0db64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculator * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68df18
 * Qualified namespace: CEntitySeekPosCalculator
 * Class / struct (namespace): CEntitySeekPosCalculator
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculator * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEntitySeekPosCalculator * | CEntitySeekPosCalculator
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:36
   DWARF DIE: d0db64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculator * this, CPed * ped,
   CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculator::ComputeEntitySeekPos
          (CEntitySeekPosCalculator *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68df18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| vSeekPos | (register, 0x4018, 8) | ? | — | — | — | — |
| entity | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CEntitySeekPosCalculator * | 1 |
| vSeekPos | CVector * | 1 |
| entity | CEntity * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68df18 | — |
| stmt_0 | StmtNode | return | 0x68df18 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68df18 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68df18\n0x68df18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68df18 | 0x68df18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68df18\n0x68df1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68df18 | 0x68df1b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CEntitySeekPosCalculator * |
| parameter | vSeekPos | CVector * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c808` | — | — | INDIRECTION | No | Yes |
| `0x8e1458` | — | — | DATA | No | Yes |
| `0x931938` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculator`

```mermaid
classDiagram
    class CEntitySeekPosCalculator {
        _func_int * * _vptr$CEntitySeekPosCalculator
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ~CTaskComplexSeekEntity()
        virtual ~CTaskComplexSeekEntity()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931928`
