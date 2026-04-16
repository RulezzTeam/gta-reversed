# Function: `CTaskSimpleDuckWhileShotsWhizzing`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fef0` |
| **Signature** | `void CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this, uint16 nLengthOfDuck)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fef0` .. `0x31feff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fef0
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: void CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this, uint16 nLengthOfDuck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDuckWhileShotsWhizzing @ 0x761598 | CTaskSimpleDuckWhileShotsWhizzing
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void __thiscall
CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing
          (CTaskSimpleDuckWhileShotsWhizzing *this,uint16 nLengthOfDuck)

{
  CTaskSimpleDuckWhileShotsWhizzing(this,nLengthOfDuck);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fefc` | **CALL** | `` | `(ram, 0x761598, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x31fefc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nLengthOfDuck | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |
| nLengthOfDuck | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fef0 | — |
| stmt_0 | StmtNode | call | 0x31fefc | 0 |
| expr_1 | ExprNode | None (ram, 0x761598, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x31fefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fefc | (ram, 0x761598, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x761598, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x31fefc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fef0\n0x31fefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fef0 | 0x31fefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fef0\n0x31feff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fef0 | 0x31feff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |
| parameter | nLengthOfDuck | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x761598, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDuckWhileShotsWhizzing["CTaskSimpleDuckWhileShotsWhizzing"]
    CTaskSimpleDuckWhileShotsWhizzing_callee["CTaskSimpleDuckWhileShotsWhizzing"]
    CTaskSimpleDuckWhileShotsWhizzing -->|"call"| CTaskSimpleDuckWhileShotsWhizzing_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDuckWhileShotsWhizzing` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761598` | `0x31fefc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67826c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`
