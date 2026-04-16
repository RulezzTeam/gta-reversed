# Function: `CTaskComplexSunbathe`

> **Qualified Name:** `CTaskComplexSunbathe::CTaskComplexSunbathe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a440` |
| **Signature** | `void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject * pTowel, bool bStartStanding)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a440` .. `0x32a44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a440
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject * pTowel, bool bStartStanding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSunbathe @ 0x6f3030 | CTaskComplexSunbathe
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: CObject * | CObject
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CTaskComplexSunbathe::CTaskComplexSunbathe
          (CTaskComplexSunbathe *this,CObject *pTowel,bool bStartStanding)

{
  CTaskComplexSunbathe(this,pTowel,bStartStanding);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a44c` | **CALL** | `` | `(ram, 0x6f3030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTowel | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bStartStanding | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 1 |
| pTowel | CObject * | 1 |
| bStartStanding | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a440 | — |
| stmt_0 | StmtNode | call | 0x32a44c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f3030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a44c | (ram, 0x6f3030, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x6f3030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a44c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a440\n0x32a44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a440 | 0x32a44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a440\n0x32a44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a440 | 0x32a44f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |
| parameter | pTowel | CObject * |
| parameter | bStartStanding | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f3030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSunbathe["CTaskComplexSunbathe"]
    Clone_caller["Clone"]
    Clone_caller --> CTaskComplexSunbathe
    CTaskComplexSunbathe_callee["CTaskComplexSunbathe"]
    CTaskComplexSunbathe -->|"call"| CTaskComplexSunbathe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CTaskComplexSunbathe` | `0x6fbe7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f3030` | `0x32a44c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fbea0` | CTaskComplexSunbathe::Clone | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | DATA | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
