# Function: `GetPedRef`

> **Qualified Name:** `CPools::GetPedRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319db0` |
| **Signature** | `int32 GetPedRef(CPed * pPed)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319db0` .. `0x319dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319db0
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: int32 GetPedRef(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedRef @ 0x5f2340 | CPools
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 CPools::GetPedRef(CPed *pPed)

{
  int32 iVar1;
  
  iVar1 = GetPedRef(pPed);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319dbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f2340, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x319dbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319db0 | — |
| stmt_0 | StmtNode | call | 0x319dbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5f2340, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x319dbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319dbc | (register, 0x4000, 4) = (ram, 0x5f2340, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5f2340, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319dbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x319dbc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319db0\n0x319dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319db0 | 0x319dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319db0\n0x319dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319db0 | 0x319dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2340, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedRef["GetPedRef"]
    SaveVehiclePool_caller["SaveVehiclePool"]
    SaveVehiclePool_caller --> GetPedRef
    SavePedPool_caller["SavePedPool"]
    SavePedPool_caller --> GetPedRef
    GettPoolPedRef_caller["GettPoolPedRef"]
    GettPoolPedRef_caller --> GetPedRef
    Save_caller["Save"]
    Save_caller --> GetPedRef
    SavePedTasks_caller["SavePedTasks"]
    SavePedTasks_caller --> GetPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetPedRef
    SaveAfter_caller["SaveAfter"]
    SaveAfter_caller --> GetPedRef
    Load_caller["Load"]
    Load_caller --> GetPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetPedRef
    Save_caller["Save"]
    Save_caller --> GetPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetPedRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetPedRef
    GetPedRef_callee["GetPedRef"]
    GetPedRef -->|"call"| GetPedRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveVehiclePool` | `CPools` | `0x679548` |
| `SavePedPool` | `CPools` | `0x67ac84` |
| `GettPoolPedRef` | `—` | `0x675cfc` |
| `Save` | `CPedScriptedTaskRecord` | `0x67b57c` |
| `SavePedTasks` | `CPools` | `0x67aedc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692e9c` |
| `SaveAfter` | `CTheScripts` | `0x67badc` |
| `Load` | `CPedIntelligence` | `0x6778b0` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `Save` | `CPedGroups` | `0x67b104` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f63c` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e388` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d20c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedRef` | `CPools` | `0x5f2340` | `0x319dbc` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d400` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e580` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f834` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690af4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691dc4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693094` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677970` | CPedIntelligence::Load | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677a04` | CPedIntelligence::Load | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679834` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67987c` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6798b8` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6798f4` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679930` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67996c` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6799a8` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6799e4` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679a20` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679bc8` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67adb0` | CPools::SavePedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b050` | CPools::SavePedTasks | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b1c4` | CPedGroups::Save | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b328` | CPedGroups::Save | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b3bc` | CPedGroups::Save | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b740` | CPedScriptedTaskRecord::Save | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bbcc` | CTheScripts::SaveAfter | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d00` | GettPoolPedRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6790bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPools::GetPedRef | CPools | DATA | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

