# Function: `Test2DLineAgainst2DLine`

> **Qualified Name:** `CCollision::Test2DLineAgainst2DLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322600` |
| **Signature** | `bool Test2DLineAgainst2DLine(float Start1X, float Start1Y, float Delta1X, float Delta1Y, float Start2X, float Start2Y, float Delta2X, float Delta2Y)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322600` .. `0x32260f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322600
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool Test2DLineAgainst2DLine(float Start1X, float Start1Y, float Delta1X, float Delta1Y, float Start2X, float Start2Y, float Delta2X, float Delta2Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Test2DLineAgainst2DLine @ 0x49e2bc | CCollision
 * TYPE: float | float
 * TYPE: bool | bool
 */

bool CCollision::Test2DLineAgainst2DLine
               (float Start1X,float Start1Y,float Delta1X,float Delta1Y,float Start2X,float Start2Y,
               float Delta2X,float Delta2Y)

{
  bool bVar1;
  
  bVar1 = Test2DLineAgainst2DLine(Start1X,Start1Y,Delta1X,Delta1Y,Start2X,Start2Y,Delta2X,Delta2Y);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32260c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e2bc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32260c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32260c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Start2X | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Delta1Y | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Delta2X | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| Start2Y | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Delta2Y | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| Start1X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Delta1X | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Start1Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Start2X | float | 1 |
| Delta1Y | float | 1 |
| Delta2X | float | 1 |
| Start2Y | float | 1 |
| Delta2Y | float | 1 |
| Start1X | float | 1 |
| Delta1X | float | 1 |
| Start1Y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322600 | — |
| stmt_0 | StmtNode | call | 0x32260c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49e2bc, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32260c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32260c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32260c | (register, 0x4000, 1) = (ram, 0x49e2bc, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x49e2bc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32260c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32260c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322600\n0x32260c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322600 | 0x32260c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322600\n0x32260f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322600 | 0x32260f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Start2X | float |
| parameter | Delta1Y | float |
| parameter | Delta2X | float |
| parameter | Start2Y | float |
| parameter | Delta2Y | float |
| parameter | Start1X | float |
| parameter | Delta1X | float |
| parameter | Start1Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49e2bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Test2DLineAgainst2DLine["Test2DLineAgainst2DLine"]
    TestForThisAngle_caller["TestForThisAngle"]
    TestForThisAngle_caller --> Test2DLineAgainst2DLine
    IsPointWithinLineArea_caller["IsPointWithinLineArea"]
    IsPointWithinLineArea_caller --> Test2DLineAgainst2DLine
    SetPlayerWantedLevelForForbiddenTerritories_caller["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories_caller --> Test2DLineAgainst2DLine
    Test2DLineAgainst2DLine_callee["Test2DLineAgainst2DLine"]
    Test2DLineAgainst2DLine -->|"call"| Test2DLineAgainst2DLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestForThisAngle` | `—` | `0x4b36d4` |
| `IsPointWithinLineArea` | `CGameLogic` | `0x4cf49c` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Test2DLineAgainst2DLine` | `CCollision` | `0x49e2bc` | `0x32260c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b37d8` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3808` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b383c` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b385c` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b387c` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3898` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b38b4` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b38cc` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3904` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3934` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3968` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3988` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b39a8` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b39c4` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b39e0` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce818` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce8c4` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf520` | CGameLogic::IsPointWithinLineArea | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3a58` | TestForThisAngle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCollision::Test2DLineAgainst2DLine | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

