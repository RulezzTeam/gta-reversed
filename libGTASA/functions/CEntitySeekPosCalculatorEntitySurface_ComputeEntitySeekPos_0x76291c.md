# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76291c` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorEntitySurface * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorEntitySurface` |
| **Class** | `CEntitySeekPosCalculatorEntitySurface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x76291c` .. `0x76292b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:101
DWARF DIE: 107725f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorEntitySurface * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76291c
 * Qualified namespace: CEntitySeekPosCalculatorEntitySurface
 * Class / struct (namespace): CEntitySeekPosCalculatorEntitySurface
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorEntitySurface * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClosestSurfacePoint @ 0x31cc00 | CPedGeometryAnalyser
 * TYPE: CEntitySeekPosCalculatorEntitySurface * | CEntitySeekPosCalculatorEntitySurface
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:101
   DWARF DIE: 107725f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorEntitySurface * this,
   CPed * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorEntitySurface *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  CPedGeometryAnalyser::ComputeClosestSurfacePoint(ped,entity,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762928` | **CALL** | `` | `(ram, 0x31cc00, 8), (register, 0x4008, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 1 | `0x762928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| entity | (register, 0x4010, 8) | ? | — | 3 | 3 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntitySeekPosCalculatorEntitySurface * | 1 |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76291c | — |
| stmt_0 | StmtNode | call | 0x762928 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cc00, 8), (register, 0x4008, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x762928 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762928 | (ram, 0x31cc00, 8)((register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x31cc00, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 1 | 0x762928 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76291c\n0x762928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76291c | 0x762928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76291c\n0x76292b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76291c | 0x76292b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntitySeekPosCalculatorEntitySurface * |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeEntitySeekPos
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeEntitySeekPos -->|"call"| ComputeClosestSurfacePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorEntitySurface` | `0x326a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x762928` | No | Yes | ComputeClosestSurfacePoint |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445d0` | — | — | DATA | No | Yes |
| `0x326a4c` | CEntitySeekPosCalculatorEntitySurface::ComputeEntitySeekPos | CEntitySeekPosCalculatorEntitySurface | COMPUTED_CALL | Yes | Yes |
| `0x8841c8` | — | — | INDIRECTION | No | Yes |
| `0x9009a0` | — | — | DATA | No | Yes |
| `0x93b610` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculatorEntitySurface`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorEntitySurface {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b600`
