# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorFixedPos::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76292c` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorFixedPos * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorFixedPos` |
| **Class** | `CEntitySeekPosCalculatorFixedPos` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x76292c` .. `0x76293f` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:106
DWARF DIE: 107734a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorFixedPos * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76292c
 * Qualified namespace: CEntitySeekPosCalculatorFixedPos
 * Class / struct (namespace): CEntitySeekPosCalculatorFixedPos
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorFixedPos * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClearTarget @ 0x32dd20 | CPedGeometryAnalyser
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CEntitySeekPosCalculatorFixedPos * | CEntitySeekPosCalculatorFixedPos
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:106
   DWARF DIE: 107734a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorFixedPos * this, CPed
   * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorFixedPos::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorFixedPos *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  CPedGeometryAnalyser::ComputeClearTarget(ped,&this->m_vecPos,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76292c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x76293c` | **CALL** | `` | `(ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 2 | `0x76293c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4010, 8) | ? | — | — | — | — |
| ped | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 10 | 10 | 0 |
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |
| this | CEntitySeekPosCalculatorFixedPos * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76292c | — |
| stmt_0 | StmtNode | assignment | 0x76292c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x76293c | 1 |
| expr_3 | ExprNode | None (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x76293c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76292c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x76293c | (ram, 0x32dd20, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 2 | 0x76293c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76292c\n0x76293c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76292c | 0x76293c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76292c\n0x76293f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76292c | 0x76293f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |
| parameter | this | CEntitySeekPosCalculatorFixedPos * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeEntitySeekPos
    ComputeClearTarget_callee["ComputeClearTarget"]
    ComputeEntitySeekPos -->|"call"| ComputeClearTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorFixedPos` | `0x31f250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` | `0x76293c` | No | Yes | ComputeClearTarget |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409d8` | — | — | DATA | No | Yes |
| `0x31f25c` | CEntitySeekPosCalculatorFixedPos::ComputeEntitySeekPos | CEntitySeekPosCalculatorFixedPos | COMPUTED_CALL | Yes | Yes |
| `0x8841d0` | — | — | INDIRECTION | No | Yes |
| `0x9009b8` | — | — | DATA | No | Yes |
| `0x93b658` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculatorFixedPos`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorFixedPos {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        CVector m_vecPos
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ~CTaskComplexSeekEntityAnyMeans()
        virtual ~CTaskComplexSeekEntityAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b648`
