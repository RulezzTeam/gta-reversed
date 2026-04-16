# Function: `AddOne`

> **Qualified Name:** `CEscalators::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3246c0` |
| **Signature** | `void AddOne(CVector * Point1, CVector * Point2, CVector * Point3, CVector * Point4, bool ArgGoingDown, CEntity * pOwner)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalators` |
| **Class** | `CEscalators` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3246c0` .. `0x3246cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3246c0
 * Qualified namespace: CEscalators
 * Class / struct (namespace): CEscalators
 * Signature: void AddOne(CVector * Point1, CVector * Point2, CVector * Point3, CVector * Point4, bool ArgGoingDown, CEntity * pOwner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x7cb278 | CEscalators
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

void CEscalators::AddOne(CVector *Point1,CVector *Point2,CVector *Point3,CVector *Point4,
                        bool ArgGoingDown,CEntity *pOwner)

{
  AddOne(Point1,Point2,Point3,Point4,ArgGoingDown,pOwner);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3246cc` | **CALL** | `` | `(ram, 0x7cb278, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3246cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Point1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Point4 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Point3 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pOwner | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| ArgGoingDown | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point2 | CVector * | 1 |
| Point1 | CVector * | 1 |
| Point4 | CVector * | 1 |
| Point3 | CVector * | 1 |
| pOwner | CEntity * | 1 |
| ArgGoingDown | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3246c0 | — |
| stmt_0 | StmtNode | call | 0x3246cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cb278, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3246cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3246cc | (ram, 0x7cb278, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 8)) |  | (ram, 0x7cb278, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3246cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246c0\n0x3246cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3246c0 | 0x3246cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246c0\n0x3246cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3246c0 | 0x3246cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Point2 | CVector * |
| parameter | Point1 | CVector * |
| parameter | Point4 | CVector * |
| parameter | Point3 | CVector * |
| parameter | pOwner | CEntity * |
| parameter | ArgGoingDown | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cb278, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateEffects` | `CEntity` | `0x5caaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `CEscalators` | `0x7cb278` | `0x3246cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb090` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEscalators::AddOne | CEscalators | DATA | Yes | Yes |

## Class Context: `CEscalators`

```mermaid
classDiagram
    class CEscalators {
        undefined ?
        AddOne()
        Init()
        Shutdown()
        Update()
        AddOne()
    }
    note "No inheritance relations found"
```

