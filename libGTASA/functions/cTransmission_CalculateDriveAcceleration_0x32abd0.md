# Function: `CalculateDriveAcceleration`

> **Qualified Name:** `cTransmission::CalculateDriveAcceleration`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32abd0` |
| **Signature** | `float CalculateDriveAcceleration(cTransmission * this, float * fThrottleSetting, uint8 * nCurrentGear, float * fGearChangeCount, float * v, float * pEngineRevs, float * pEngineForce, uint8 nDriveWheelsOnGround, uint8 nFasterCheat)` |
| **Return Type** | `float` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32abd0` .. `0x32abdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32abd0
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: float CalculateDriveAcceleration(cTransmission * this, float * fThrottleSetting, uint8 * nCurrentGear, float * fGearChangeCount, float * v, float * pEngineRevs, float * pEngineForce, uint8 nDriveWheelsOnGround, uint8 nFasterCheat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateDriveAcceleration @ 0x7a4cb0 | cTransmission
 * TYPE: float * | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: cTransmission * | cTransmission
 * TYPE: uint8 * | uint8
 */

float __thiscall
cTransmission::CalculateDriveAcceleration
          (cTransmission *this,float *fThrottleSetting,uint8 *nCurrentGear,float *fGearChangeCount,
          float *v,float *pEngineRevs,float *pEngineForce,uint8 nDriveWheelsOnGround,
          uint8 nFasterCheat)

{
  float fVar1;
  
  fVar1 = CalculateDriveAcceleration
                    (this,fThrottleSetting,nCurrentGear,fGearChangeCount,v,pEngineRevs,pEngineForce,
                     nDriveWheelsOnGround,nFasterCheat);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32abdc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7a4cb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32abdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEngineForce | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pEngineRevs | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| nFasterCheat | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| nDriveWheelsOnGround | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nCurrentGear | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fThrottleSetting | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| v | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| fGearChangeCount | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEngineForce | float * | 1 |
| pEngineRevs | float * | 1 |
| nFasterCheat | typedef uint8 uchar | 1 |
| nDriveWheelsOnGround | typedef uint8 uchar | 1 |
| this | cTransmission * | 1 |
| nCurrentGear | uint8 * | 1 |
| fThrottleSetting | float * | 1 |
| v | float * | 1 |
| fGearChangeCount | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32abd0 | — |
| stmt_0 | StmtNode | call | 0x32abdc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7a4cb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32abdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32abdc | (register, 0x5000, 4) = (ram, 0x7a4cb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7a4cb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32abdc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | nFasterCheat | typedef uint8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abd0\n0x32abdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32abd0 | 0x32abdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abd0\n0x32abdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32abd0 | 0x32abdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEngineForce | float * |
| parameter | pEngineRevs | float * |
| parameter | nFasterCheat | typedef uint8 uchar |
| parameter | nDriveWheelsOnGround | typedef uint8 uchar |
| parameter | this | cTransmission * |
| parameter | nCurrentGear | uint8 * |
| parameter | fThrottleSetting | float * |
| parameter | v | float * |
| parameter | fGearChangeCount | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a4cb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateDriveAcceleration["CalculateDriveAcceleration"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CalculateDriveAcceleration
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CalculateDriveAcceleration
    CalculateDriveAcceleration_callee["CalculateDriveAcceleration"]
    CalculateDriveAcceleration -->|"call"| CalculateDriveAcceleration_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateDriveAcceleration` | `cTransmission` | `0x7a4cb0` | `0x32abdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775644` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783c00` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | cTransmission::CalculateDriveAcceleration | cTransmission | DATA | Yes | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

