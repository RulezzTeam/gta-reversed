# Function: `TestForThisAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321390` |
| **Signature** | `bool TestForThisAngle(float Angle, CVector * pLine1Start, CVector * pLine1Delta, CVector * pLine2Start, CVector * pLine2Delta, CVector * pLine1Start_Other, CVector * pLine1Delta_Other, CVector * pLine2Start_Other, CVector * pLine2Delta_Other, float OtherCarMoveSpeedX, float OtherCarMoveSpeedY, float OurMoveSpeed, bool bSwapRound)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321390` .. `0x32139f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321390
 * Signature: bool TestForThisAngle(float Angle, CVector * pLine1Start, CVector * pLine1Delta, CVector * pLine2Start, CVector * pLine2Delta, CVector * pLine1Start_Other, CVector * pLine1Delta_Other, CVector * pLine2Start_Other, CVector * pLine2Delta_Other, float OtherCarMoveSpeedX, float OtherCarMoveSpeedY, float OurMoveSpeed, bool bSwapRound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestForThisAngle @ 0x4b36d4 | (global)
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 */

bool TestForThisAngle(float Angle,CVector *pLine1Start,CVector *pLine1Delta,CVector *pLine2Start,
                     CVector *pLine2Delta,CVector *pLine1Start_Other,CVector *pLine1Delta_Other,
                     CVector *pLine2Start_Other,CVector *pLine2Delta_Other,float OtherCarMoveSpeedX,
                     float OtherCarMoveSpeedY,float OurMoveSpeed,bool bSwapRound)

{
  bool bVar1;
  
  bVar1 = TestForThisAngle(Angle,pLine1Start,pLine1Delta,pLine2Start,pLine2Delta,pLine1Start_Other,
                           pLine1Delta_Other,pLine2Start_Other,pLine2Delta_Other,OtherCarMoveSpeedX,
                           OtherCarMoveSpeedY,OurMoveSpeed,bSwapRound);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32139c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b36d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 1 | `0x32139c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32139c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine1Start | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Angle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pLine2Start | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pLine1Delta | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pLine1Start_Other | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pLine2Delta | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pLine2Start_Other | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| pLine1Delta_Other | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| OtherCarMoveSpeedX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| pLine2Delta_Other | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| OurMoveSpeed | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| OtherCarMoveSpeedY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| bSwapRound | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine1Start | CVector * | 1 |
| Angle | float | 1 |
| pLine2Start | CVector * | 1 |
| pLine1Delta | CVector * | 1 |
| pLine1Start_Other | CVector * | 1 |
| pLine2Delta | CVector * | 1 |
| pLine2Start_Other | CVector * | 1 |
| pLine1Delta_Other | CVector * | 1 |
| OtherCarMoveSpeedX | float | 1 |
| pLine2Delta_Other | CVector * | 1 |
| OurMoveSpeed | float | 1 |
| OtherCarMoveSpeedY | float | 1 |
| bSwapRound | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 14 | Edges: 15

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321390 | — |
| stmt_0 | StmtNode | call | 0x32139c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4b36d4, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32139c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32139c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32139c | (register, 0x4000, 1) = (ram, 0x4b36d4, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x4b36d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 1 | 0x32139c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32139c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bSwapRound | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321390\n0x32139c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321390 | 0x32139c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321390\n0x32139f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321390 | 0x32139f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine1Start | CVector * |
| parameter | Angle | float |
| parameter | pLine2Start | CVector * |
| parameter | pLine1Delta | CVector * |
| parameter | pLine1Start_Other | CVector * |
| parameter | pLine2Delta | CVector * |
| parameter | pLine2Start_Other | CVector * |
| parameter | pLine1Delta_Other | CVector * |
| parameter | OtherCarMoveSpeedX | float |
| parameter | pLine2Delta_Other | CVector * |
| parameter | OurMoveSpeed | float |
| parameter | OtherCarMoveSpeedY | float |
| parameter | bSwapRound | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b36d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForThisAngle["TestForThisAngle"]
    WeaveForOtherCar_caller["WeaveForOtherCar"]
    WeaveForOtherCar_caller --> TestForThisAngle
    TestForThisAngle_callee["TestForThisAngle"]
    TestForThisAngle -->|"call"| TestForThisAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaveForOtherCar` | `CCarCtrl` | `0x4c0680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestForThisAngle` | `—` | `0x4b36d4` | `0x32139c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0b10` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0b88` | CCarCtrl::WeaveForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | TestForThisAngle | — | DATA | Yes | Yes |
