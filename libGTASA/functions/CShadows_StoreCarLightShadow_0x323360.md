# Function: `StoreCarLightShadow`

> **Qualified Name:** `CShadows::StoreCarLightShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323360` |
| **Signature** | `void StoreCarLightShadow(CVehicle * pCar, Int32 ID, RwTexture * pTexture, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, UInt8 Red, UInt8 Green, UInt8 Blue, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323360` .. `0x32336f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323360
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreCarLightShadow(CVehicle * pCar, Int32 ID, RwTexture * pTexture, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, UInt8 Red, UInt8 Green, UInt8 Blue, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreCarLightShadow @ 0x7de444 | CShadows
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CShadows::StoreCarLightShadow
               (CVehicle *pCar,Int32 ID,RwTexture *pTexture,CVector *pShadowPos,float ForwardX,
               float ForwardY,float SideX,float SideY,UInt8 Red,UInt8 Green,UInt8 Blue,float Radius)

{
  StoreCarLightShadow(pCar,ID,pTexture,pShadowPos,ForwardX,ForwardY,SideX,SideY,Red,Green,Blue,
                      Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32336c` | **CALL** | `` | `(ram, 0x7de444, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32336c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Red | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Radius | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| pCar | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTexture | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pShadowPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Red | typedef UInt8 uchar | 1 |
| SideY | float | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |
| Radius | float | 1 |
| pCar | CVehicle * | 1 |
| pTexture | RwTexture * | 1 |
| ID | typedef Int32 sdword | 1 |
| ForwardX | float | 1 |
| pShadowPos | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323360 | — |
| stmt_0 | StmtNode | call | 0x32336c | 0 |
| expr_1 | ExprNode | None (ram, 0x7de444, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32336c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32336c | (ram, 0x7de444, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x5080, 4)) |  | (ram, 0x7de444, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32336c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323360\n0x32336c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323360 | 0x32336c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323360\n0x32336f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323360 | 0x32336f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Red | typedef UInt8 uchar |
| parameter | SideY | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |
| parameter | Radius | float |
| parameter | pCar | CVehicle * |
| parameter | pTexture | RwTexture * |
| parameter | ID | typedef Int32 sdword |
| parameter | ForwardX | float |
| parameter | pShadowPos | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7de444, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreCarLightShadow["StoreCarLightShadow"]
    DoHeadLightReflectionTwin_caller["DoHeadLightReflectionTwin"]
    DoHeadLightReflectionTwin_caller --> StoreCarLightShadow
    DoHeadLightReflectionSingle_caller["DoHeadLightReflectionSingle"]
    DoHeadLightReflectionSingle_caller --> StoreCarLightShadow
    StoreCarLightShadow_callee["StoreCarLightShadow"]
    StoreCarLightShadow -->|"call"| StoreCarLightShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoHeadLightReflectionTwin` | `CVehicle` | `0x7b4c74` |
| `DoHeadLightReflectionSingle` | `CVehicle` | `0x7b4b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreCarLightShadow` | `CShadows` | `0x7de444` | `0x32336c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b4c64` | CVehicle::DoHeadLightReflectionSingle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d58` | CVehicle::DoHeadLightReflectionTwin | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CShadows::StoreCarLightShadow | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

