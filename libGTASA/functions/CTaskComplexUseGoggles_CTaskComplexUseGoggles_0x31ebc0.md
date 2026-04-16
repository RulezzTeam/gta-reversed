# Function: `CTaskComplexUseGoggles`

> **Qualified Name:** `CTaskComplexUseGoggles::CTaskComplexUseGoggles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ebc0` |
| **Signature** | `void CTaskComplexUseGoggles(CTaskComplexUseGoggles * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseGoggles` |
| **Class** | `CTaskComplexUseGoggles` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ebc0` .. `0x31ebcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ebc0
 * Qualified namespace: CTaskComplexUseGoggles
 * Class / struct (namespace): CTaskComplexUseGoggles
 * Signature: void CTaskComplexUseGoggles(CTaskComplexUseGoggles * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseGoggles @ 0x6f8ac4 | CTaskComplexUseGoggles
 * TYPE: CTaskComplexUseGoggles * | CTaskComplexUseGoggles
 */

void __thiscall CTaskComplexUseGoggles::CTaskComplexUseGoggles(CTaskComplexUseGoggles *this)

{
  CTaskComplexUseGoggles(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ebcc` | **CALL** | `` | `(ram, 0x6f8ac4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ebcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseGoggles * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ebc0 | — |
| stmt_0 | StmtNode | call | 0x31ebcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f8ac4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ebcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ebcc | (ram, 0x6f8ac4, 8)((register, 0x4000, 8)) |  | (ram, 0x6f8ac4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ebcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ebc0\n0x31ebcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ebc0 | 0x31ebcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ebc0\n0x31ebcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ebc0 | 0x31ebcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseGoggles * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8ac4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseGoggles["CTaskComplexUseGoggles"]
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> CTaskComplexUseGoggles
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CTaskComplexUseGoggles
    CTaskComplexUseGoggles_callee["CTaskComplexUseGoggles"]
    CTaskComplexUseGoggles -->|"call"| CTaskComplexUseGoggles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseGoggles` | `CTaskComplexUseGoggles` | `0x6f8ac4` | `0x31ebcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x753fc8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50aa78` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexUseGoggles::CTaskComplexUseGoggles | CTaskComplexUseGoggles | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseGoggles`

```mermaid
classDiagram
    class CTaskComplexUseGoggles {
        CTaskComplex super_CTaskComplex
        CTaskComplexUseGoggles()
        CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935830`
