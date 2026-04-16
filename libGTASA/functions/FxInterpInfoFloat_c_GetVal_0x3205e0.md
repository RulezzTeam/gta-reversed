# Function: `GetVal`

> **Qualified Name:** `FxInterpInfoFloat_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3205e0` |
| **Signature** | `float GetVal(FxInterpInfoFloat_c * this, int32 attribId, float t, float dt)` |
| **Return Type** | `float` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3205e0` .. `0x3205ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3205e0
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: float GetVal(FxInterpInfoFloat_c * this, int32 attribId, float t, float dt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x53cfec | FxInterpInfoFloat_c
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

float __thiscall
FxInterpInfoFloat_c::GetVal(FxInterpInfoFloat_c *this,int32 attribId,float t,float dt)

{
  float fVar1;
  
  fVar1 = GetVal(this,attribId,t,dt);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3205ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x53cfec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3205ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| t | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| attribId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| dt | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |
| t | float | 1 |
| attribId | typedef int32 sdword | 1 |
| dt | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| t | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3205e0 | — |
| stmt_0 | StmtNode | call | 0x3205ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x53cfec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3205ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3205ec | (register, 0x5000, 4) = (ram, 0x53cfec, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x53cfec, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3205ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205e0\n0x3205ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3205e0 | 0x3205ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205e0\n0x3205ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3205e0 | 0x3205ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoFloat_c * |
| parameter | t | float |
| parameter | attribId | typedef int32 sdword |
| parameter | dt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cfec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetVal_callee["GetVal"]
    GetVal -->|"call"| GetVal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoEmRate_c` | `0x53a86c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x53cfec` | `0x3205ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a8d8` | FxInfoEmRate_c::GetValue | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a8f0` | FxInfoEmRate_c::GetValue | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a910` | FxInfoEmRate_c::GetValue | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxInterpInfoFloat_c::GetVal | FxInterpInfoFloat_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
