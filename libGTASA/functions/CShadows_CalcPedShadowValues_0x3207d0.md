# Function: `CalcPedShadowValues`

> **Qualified Name:** `CShadows::CalcPedShadowValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3207d0` |
| **Signature** | `void CalcPedShadowValues(CShadows * this, CVector UnitVecToLight, float * pShadowFrontX, float * pShadowFrontY, float * pShadowSideX, float * pShadowSideY, float * pShadowDisplacementX, float * pShadowDisplacementY)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3207d0` .. `0x3207df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3207d0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CalcPedShadowValues(CShadows * this, CVector UnitVecToLight, float * pShadowFrontX, float * pShadowFrontY, float * pShadowSideX, float * pShadowSideY, float * pShadowDisplacementX, float * pShadowDisplacementY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcPedShadowValues @ 0x7deb60 | CShadows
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
 * TYPE: CShadows * | CShadows
 * TYPE: float * | float
 */

void __thiscall
CShadows::CalcPedShadowValues
          (CShadows *this,CVector UnitVecToLight,float *pShadowFrontX,float *pShadowFrontY,
          float *pShadowSideX,float *pShadowSideY,float *pShadowDisplacementX,
          float *pShadowDisplacementY)

{
  CalcPedShadowValues(this,UnitVecToLight,pShadowFrontX,pShadowFrontY,pShadowSideX,pShadowSideY,
                      pShadowDisplacementX,pShadowDisplacementY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3207dc` | **CALL** | `` | `(ram, 0x7deb60, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x3207dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UnitVecToLight | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pShadowFrontY | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pShadowFrontX | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pShadowSideY | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pShadowSideX | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pShadowDisplacementY | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| pShadowDisplacementX | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| UnitVecToLight | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CShadows * | 1 |
| pShadowFrontY | float * | 1 |
| pShadowFrontX | float * | 1 |
| pShadowSideY | float * | 1 |
| pShadowSideX | float * | 1 |
| pShadowDisplacementY | float * | 1 |
| pShadowDisplacementX | float * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3207d0 | — |
| stmt_0 | StmtNode | call | 0x3207dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7deb60, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x3207dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3207dc | (ram, 0x7deb60, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (ram, 0x7deb60, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x3207dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207d0\n0x3207dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3207d0 | 0x3207dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3207d0\n0x3207df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3207d0 | 0x3207df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | UnitVecToLight | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CShadows * |
| parameter | pShadowFrontY | float * |
| parameter | pShadowFrontX | float * |
| parameter | pShadowSideY | float * |
| parameter | pShadowSideX | float * |
| parameter | pShadowDisplacementY | float * |
| parameter | pShadowDisplacementX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7deb60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcPedShadowValues["CalcPedShadowValues"]
    CalcColoursForPoint_caller["CalcColoursForPoint"]
    CalcColoursForPoint_caller --> CalcPedShadowValues
    CalcPedShadowValues_callee["CalcPedShadowValues"]
    CalcPedShadowValues -->|"call"| CalcPedShadowValues_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcColoursForPoint` | `CTimeCycle` | `0x602b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcPedShadowValues` | `CShadows` | `0x7deb60` | `0x3207dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6039f8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CShadows::CalcPedShadowValues | CShadows | DATA | Yes | Yes |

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

