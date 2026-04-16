# Function: `IsWithinArea`

> **Qualified Name:** `CPlaceable::IsWithinArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330290` |
| **Signature** | `Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float z1, float x2, float y2, float z2)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330290` .. `0x33029f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330290
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: Bool8 IsWithinArea(CPlaceable * this, float x1, float y1, float z1, float x2, float y2, float z2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsWithinArea @ 0x5ec158 | CPlaceable
 * TYPE: float | float
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 __thiscall
CPlaceable::IsWithinArea(CPlaceable *this,float x1,float y1,float z1,float x2,float y2,float z2)

{
  Bool8 BVar1;
  
  BVar1 = IsWithinArea(this,x1,y1,z1,x2,y2,z2);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33029c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ec158, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x33029c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33029c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y2 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| x2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| z2 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| x1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| z1 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y2 | float | 1 |
| x2 | float | 1 |
| z2 | float | 1 |
| this | CPlaceable * | 1 |
| x1 | float | 1 |
| z1 | float | 1 |
| y1 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330290 | — |
| stmt_0 | StmtNode | call | 0x33029c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5ec158, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33029c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33029c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33029c | (register, 0x4000, 1) = (ram, 0x5ec158, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x4000, 1) | (ram, 0x5ec158, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x33029c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33029c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330290\n0x33029c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330290 | 0x33029c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330290\n0x33029f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330290 | 0x33029f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y2 | float |
| parameter | x2 | float |
| parameter | z2 | float |
| parameter | this | CPlaceable * |
| parameter | x1 | float |
| parameter | z1 | float |
| parameter | y1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ec158, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsWithinArea["IsWithinArea"]
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> IsWithinArea
    IsWithinArea_callee["IsWithinArea"]
    IsWithinArea -->|"call"| IsWithinArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsWithinArea` | `CPlaceable` | `0x5ec158` | `0x33029c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f5f2c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPlaceable::IsWithinArea | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
