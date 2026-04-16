# Function: `GetVehicleRef`

> **Qualified Name:** `CPools::GetVehicleRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3226f0` |
| **Signature** | `int32 GetVehicleRef(CVehicle * pVehicle)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3226f0` .. `0x3226ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3226f0
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: int32 GetVehicleRef(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleRef @ 0x5f23bc | CPools
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int32 CPools::GetVehicleRef(CVehicle *pVehicle)

{
  int32 iVar1;
  
  iVar1 = GetVehicleRef(pVehicle);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3226fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f23bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3226fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3226fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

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
| block_0 | BlockNode | B0 | 0x3226f0 | — |
| stmt_0 | StmtNode | call | 0x3226fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5f23bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3226fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3226fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3226fc | (register, 0x4000, 4) = (ram, 0x5f23bc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5f23bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3226fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3226fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226f0\n0x3226fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3226f0 | 0x3226fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3226f0\n0x3226ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3226f0 | 0x3226ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f23bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleRef["GetVehicleRef"]
    Serialize_caller["Serialize"]
    Serialize_caller --> GetVehicleRef
    SaveVehiclePool_caller["SaveVehiclePool"]
    SaveVehiclePool_caller --> GetVehicleRef
    SaveAfter_caller["SaveAfter"]
    SaveAfter_caller --> GetVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetVehicleRef
    GettPoolVehicleRef_caller["GettPoolVehicleRef"]
    GettPoolVehicleRef_caller --> GetVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GetVehicleRef
    GetVehicleRef_callee["GetVehicleRef"]
    GetVehicleRef -->|"call"| GetVehicleRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692e9c` |
| `SaveVehiclePool` | `CPools` | `0x679548` |
| `SaveAfter` | `CTheScripts` | `0x67badc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `GettPoolVehicleRef` | `—` | `0x675cd8` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f63c` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e388` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d20c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleRef` | `CPools` | `0x5f23bc` | `0x3226fc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d4ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e62c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ba0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e70` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693140` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679774` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679a90` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679bd4` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679c64` | CPools::SaveVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bc48` | CTheScripts::SaveAfter | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675cdc` | GettPoolVehicleRef | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPools::GetVehicleRef | CPools | DATA | Yes | Yes |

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

