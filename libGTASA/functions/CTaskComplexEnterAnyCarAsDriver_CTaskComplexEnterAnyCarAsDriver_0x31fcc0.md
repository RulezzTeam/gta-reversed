# Function: `CTaskComplexEnterAnyCarAsDriver`

> **Qualified Name:** `CTaskComplexEnterAnyCarAsDriver::CTaskComplexEnterAnyCarAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fcc0` |
| **Signature** | `void CTaskComplexEnterAnyCarAsDriver(CTaskComplexEnterAnyCarAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterAnyCarAsDriver` |
| **Class** | `CTaskComplexEnterAnyCarAsDriver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fcc0` .. `0x31fccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fcc0
 * Qualified namespace: CTaskComplexEnterAnyCarAsDriver
 * Class / struct (namespace): CTaskComplexEnterAnyCarAsDriver
 * Signature: void CTaskComplexEnterAnyCarAsDriver(CTaskComplexEnterAnyCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEnterAnyCarAsDriver @ 0x707d58 | CTaskComplexEnterAnyCarAsDriver
 * TYPE: CTaskComplexEnterAnyCarAsDriver * | CTaskComplexEnterAnyCarAsDriver
 */

void __thiscall
CTaskComplexEnterAnyCarAsDriver::CTaskComplexEnterAnyCarAsDriver
          (CTaskComplexEnterAnyCarAsDriver *this)

{
  CTaskComplexEnterAnyCarAsDriver(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fccc` | **CALL** | `` | `(ram, 0x707d58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexEnterAnyCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fcc0 | — |
| stmt_0 | StmtNode | call | 0x31fccc | 0 |
| expr_1 | ExprNode | None (ram, 0x707d58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fccc | (ram, 0x707d58, 8)((register, 0x4000, 8)) |  | (ram, 0x707d58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcc0\n0x31fccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fcc0 | 0x31fccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcc0\n0x31fccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fcc0 | 0x31fccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterAnyCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x707d58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterAnyCarAsDriver["CTaskComplexEnterAnyCarAsDriver"]
    CTaskComplexEnterAnyCarAsDriver_callee["CTaskComplexEnterAnyCarAsDriver"]
    CTaskComplexEnterAnyCarAsDriver -->|"call"| CTaskComplexEnterAnyCarAsDriver_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEnterAnyCarAsDriver` | `CTaskComplexEnterAnyCarAsDriver` | `0x707d58` | `0x31fccc` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexEnterAnyCarAsDriver::CTaskComplexEnterAnyCarAsDriver | CTaskComplexEnterAnyCarAsDriver | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterAnyCarAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterAnyCarAsDriver {
        CTaskComplex super_CTaskComplex
        CTaskComplexEnterAnyCarAsDriver()
        CTaskComplexEnterAnyCarAsDriver()
        virtual ~CTaskComplexEnterAnyCarAsDriver()
        virtual ~CTaskComplexEnterAnyCarAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936930`
