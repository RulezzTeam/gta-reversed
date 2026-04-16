# Function: `AddTrace`

> **Qualified Name:** `CBulletTraces::AddTrace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325070` |
| **Signature** | `void AddTrace(CVector * pStart, CVector * pEnd, float SizeArg, UInt32 LifeTimeArg, UInt8 OpaquenessArg)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325070` .. `0x32507f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325070
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void AddTrace(CVector * pStart, CVector * pEnd, float SizeArg, UInt32 LifeTimeArg, UInt8 OpaquenessArg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTrace @ 0x7e633c | CBulletTraces
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 */

void CBulletTraces::AddTrace
               (CVector *pStart,CVector *pEnd,float SizeArg,UInt32 LifeTimeArg,UInt8 OpaquenessArg)

{
  AddTrace(pStart,pEnd,SizeArg,LifeTimeArg,OpaquenessArg);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32507c` | **CALL** | `` | `(ram, 0x7e633c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32507c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OpaquenessArg | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| LifeTimeArg | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| SizeArg | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OpaquenessArg | typedef UInt8 uchar | 1 |
| pEnd | CVector * | 1 |
| pStart | CVector * | 1 |
| LifeTimeArg | typedef UInt32 dword | 1 |
| SizeArg | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325070 | — |
| stmt_0 | StmtNode | call | 0x32507c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e633c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32507c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32507c | (ram, 0x7e633c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x7e633c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32507c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325070\n0x32507c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325070 | 0x32507c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325070\n0x32507f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325070 | 0x32507f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OpaquenessArg | typedef UInt8 uchar |
| parameter | pEnd | CVector * |
| parameter | pStart | CVector * |
| parameter | LifeTimeArg | typedef UInt32 dword |
| parameter | SizeArg | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e633c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTrace["AddTrace"]
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> AddTrace
    AddTrace_callee["AddTrace"]
    AddTrace -->|"call"| AddTrace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTrace` | `CBulletTraces` | `0x7e633c` | `0x32507c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807d78` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CBulletTraces::AddTrace | CBulletTraces | DATA | Yes | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

