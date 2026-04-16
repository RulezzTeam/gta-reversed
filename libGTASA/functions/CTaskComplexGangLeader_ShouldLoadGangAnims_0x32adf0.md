# Function: `ShouldLoadGangAnims`

> **Qualified Name:** `CTaskComplexGangLeader::ShouldLoadGangAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32adf0` |
| **Signature** | `bool8 ShouldLoadGangAnims(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32adf0` .. `0x32adff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32adf0
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: bool8 ShouldLoadGangAnims(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldLoadGangAnims @ 0x72919c | CTaskComplexGangLeader
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CTaskComplexGangLeader::ShouldLoadGangAnims(void)

{
  bool8 bVar1;
  
  bVar1 = ShouldLoadGangAnims();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32adfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x72919c, 8)` | Direct function call |
| 1 | `0x32adfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32adf0 | — |
| stmt_0 | StmtNode | call | 0x32adfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x72919c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32adfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32adfc | (register, 0x4000, 1) = (ram, 0x72919c, 8)() | (register, 0x4000, 1) | (ram, 0x72919c, 8) | inferred |
| 1 | 0x32adfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32adf0\n0x32adfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32adf0 | 0x32adfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32adf0\n0x32adff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32adf0 | 0x32adff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72919c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldLoadGangAnims["ShouldLoadGangAnims"]
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> ShouldLoadGangAnims
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> ShouldLoadGangAnims
    ShouldLoadGangAnims_callee["ShouldLoadGangAnims"]
    ShouldLoadGangAnims -->|"call"| ShouldLoadGangAnims_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamRequiredAnims` | `CTaskComplexPartnerGreet` | `0x750090` |
| `StreamRequiredAnims` | `CTaskComplexPartnerDeal` | `0x74fd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldLoadGangAnims` | `CTaskComplexGangLeader` | `0x72919c` | `0x32adfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fd9c` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500a4` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexGangLeader::ShouldLoadGangAnims | CTaskComplexGangLeader | DATA | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
