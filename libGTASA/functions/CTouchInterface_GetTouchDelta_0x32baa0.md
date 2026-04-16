# Function: `GetTouchDelta`

> **Qualified Name:** `CTouchInterface::GetTouchDelta`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32baa0` |
| **Signature** | `CVector2D GetTouchDelta(int nTouchIndex)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32baa0` .. `0x32baaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32baa0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: CVector2D GetTouchDelta(int nTouchIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchDelta @ 0x47185c | CTouchInterface
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 */

CVector2D CTouchInterface::GetTouchDelta(int nTouchIndex)

{
  float extraout_s0;
  float in_s1;
  CVector2D CVar1;
  
  GetTouchDelta(nTouchIndex);
  CVar1.y = in_s1;
  CVar1.x = extraout_s0;
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32baac` | **CALL** | `` | `(ram, 0x47185c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32baac` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 2 | `0x32baac` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3 | `0x32baac` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x32baac` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x32baac` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 6 | `0x32baac` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 28 | 32 | 4 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 12 | 16 | 4 |
| in_s1 | (register, 0x5020, 4) | ? | — | 29 | 31 | 2 |
| in_s1 | (register, 0x5020, 4) | ? | — | 29 | 29 | 0 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32baa0 | — |
| stmt_0 | StmtNode | call | 0x32baac | 0 |
| expr_1 | ExprNode | None (ram, 0x47185c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32baac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32baac | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x32baac | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x32baac | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x32baac | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x32baac | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32baac | (ram, 0x47185c, 8)((register, 0x4000, 4)) |  | (ram, 0x47185c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32baac | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 2 | 0x32baac | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x32baac | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 4 | 0x32baac | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 5 | 0x32baac | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x32baac | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32baa0\n0x32baac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32baa0 | 0x32baac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32baa0\n0x32baaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32baa0 | 0x32baaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47185c, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    GetTouchDelta["GetTouchDelta"]
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetTouchDelta
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetTouchDelta
    Update_caller["Update"]
    Update_caller --> GetTouchDelta
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> GetTouchDelta
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> GetTouchDelta
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> GetTouchDelta
    GetTouchDelta_callee["GetTouchDelta"]
    GetTouchDelta -->|"call"| GetTouchDelta_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTouched` | `CWidgetMap` | `0x47c1fc` |
| `IsTouched` | `CWidgetRegionLook` | `0x4818a4` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `GetWidgetValue2` | `CWidgetRegionPoolBallInHand` | `0x482688` |
| `GetWidgetValue2` | `CWidgetRegionLook` | `0x481bc4` |
| `GetWidgetValue2` | `CWidgetRegionPoolEnglish` | `0x48284c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchDelta` | `CTouchInterface` | `0x47185c` | `0x32baac` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x474b14` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b2c` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c218` | CWidgetMap::IsTouched | CWidgetMap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481970` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481be4` | CWidgetRegionLook::GetWidgetValue2 | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481bf0` | CWidgetRegionLook::GetWidgetValue2 | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4826ac` | CWidgetRegionPoolBallInHand::GetWidgetValue2 | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4826e8` | CWidgetRegionPoolBallInHand::GetWidgetValue2 | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48286c` | CWidgetRegionPoolEnglish::GetWidgetValue2 | CWidgetRegionPoolEnglish | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482878` | CWidgetRegionPoolEnglish::GetWidgetValue2 | CWidgetRegionPoolEnglish | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTouchInterface::GetTouchDelta | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

