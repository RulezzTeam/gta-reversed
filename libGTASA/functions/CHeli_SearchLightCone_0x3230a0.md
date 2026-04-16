# Function: `SearchLightCone`

> **Qualified Name:** `CHeli::SearchLightCone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3230a0` |
| **Signature** | `void SearchLightCone(Int32 UniqueID, CVector position, CVector targetPos, float radius, float brightness, bool8 clipIfColliding, bool8 doGroundLight, CVector * pVecEllipseCentre, CVector * pVecEllipseForward, CVector * pVecEllipseSide, bool bFromScript, float topRadius, float normalX, float normalY, float normalZ)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3230a0` .. `0x3230af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3230a0
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void SearchLightCone(Int32 UniqueID, CVector position, CVector targetPos, float radius, float brightness, bool8 clipIfColliding, bool8 doGroundLight, CVector * pVecEllipseCentre, CVector * pVecEllipseForward, CVector * pVecEllipseSide, bool bFromScript, float topRadius, float normalX, float normalY, float normalZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SearchLightCone @ 0x795e04 | CHeli
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

void CHeli::SearchLightCone
               (Int32 UniqueID,CVector position,CVector targetPos,float radius,float brightness,
               bool8 clipIfColliding,bool8 doGroundLight,CVector *pVecEllipseCentre,
               CVector *pVecEllipseForward,CVector *pVecEllipseSide,bool bFromScript,float topRadius
               ,float normalX,float normalY,float normalZ)

{
  SearchLightCone(UniqueID,position,targetPos,radius,brightness,clipIfColliding,doGroundLight,
                  pVecEllipseCentre,pVecEllipseForward,pVecEllipseSide,bFromScript,topRadius,normalX
                  ,normalY,normalZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3230ac` | **CALL** | `` | `(ram, 0x795e04, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1 | `0x3230ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| position | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| UniqueID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| radius | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| targetPos | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| clipIfColliding | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| brightness | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| pVecEllipseCentre | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| doGroundLight | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pVecEllipseSide | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| pVecEllipseForward | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| topRadius | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| bFromScript | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| normalY | (stack, 0x10, 4) | ? | — | 11 | 11 | 0 |
| normalX | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| normalZ | (stack, 0x18, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| UniqueID | typedef Int32 sdword | 1 |
| radius | float | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| clipIfColliding | typedef bool8 uchar | 1 |
| brightness | float | 1 |
| pVecEllipseCentre | CVector * | 1 |
| doGroundLight | typedef bool8 uchar | 1 |
| pVecEllipseSide | CVector * | 1 |
| pVecEllipseForward | CVector * | 1 |
| topRadius | float | 1 |
| bFromScript | bool | 1 |
| normalY | float | 1 |
| normalX | float | 1 |
| normalZ | float | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 15

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3230a0 | — |
| stmt_0 | StmtNode | call | 0x3230ac | 0 |
| expr_1 | ExprNode | None (ram, 0x795e04, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (VARIABL... | — | — |
| stmt_2 | StmtNode | return | 0x3230ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3230ac | (ram, 0x795e04, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 1), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 4), (stack, 0x18, 4)) |  | (ram, 0x795e04, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (VA... | inferred |
| 1 | 0x3230ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | topRadius | float | parameter | 0 | 0 | 0 |
| 8 | normalX | float | parameter | 0 | 0 | 0 |
| 16 | normalY | float | parameter | 0 | 0 | 0 |
| 24 | normalZ | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230a0\n0x3230ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3230a0 | 0x3230ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230a0\n0x3230af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3230a0 | 0x3230af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | UniqueID | typedef Int32 sdword |
| parameter | radius | float |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | clipIfColliding | typedef bool8 uchar |
| parameter | brightness | float |
| parameter | pVecEllipseCentre | CVector * |
| parameter | doGroundLight | typedef bool8 uchar |
| parameter | pVecEllipseSide | CVector * |
| parameter | pVecEllipseForward | CVector * |
| parameter | topRadius | float |
| parameter | bFromScript | bool |
| parameter | normalY | float |
| parameter | normalX | float |
| parameter | normalZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x795e04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SearchLightCone["SearchLightCone"]
    RenderAllSearchLights_caller["RenderAllSearchLights"]
    RenderAllSearchLights_caller --> SearchLightCone
    SearchLightCone_callee["SearchLightCone"]
    SearchLightCone -->|"call"| SearchLightCone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderAllSearchLights` | `CTheScripts` | `0x525f78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SearchLightCone` | `CHeli` | `0x795e04` | `0x3230ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5260a4` | CTheScripts::RenderAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CHeli::SearchLightCone | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
