# Function: `CTaskComplexWaitForBus`

> **Qualified Name:** `CTaskComplexWaitForBus::CTaskComplexWaitForBus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321700` |
| **Signature** | `void CTaskComplexWaitForBus(CTaskComplexWaitForBus * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitForBus` |
| **Class** | `CTaskComplexWaitForBus` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321700` .. `0x32170f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321700
 * Qualified namespace: CTaskComplexWaitForBus
 * Class / struct (namespace): CTaskComplexWaitForBus
 * Signature: void CTaskComplexWaitForBus(CTaskComplexWaitForBus * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWaitForBus @ 0x6f4a2c | CTaskComplexWaitForBus
 * TYPE: CTaskComplexWaitForBus * | CTaskComplexWaitForBus
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskComplexWaitForBus::CTaskComplexWaitForBus(CTaskComplexWaitForBus *this)

{
  CTaskComplexWaitForBus(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32170c` | **CALL** | `` | `(ram, 0x6f4a2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32170c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexWaitForBus * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321700 | — |
| stmt_0 | StmtNode | call | 0x32170c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4a2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32170c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32170c | (ram, 0x6f4a2c, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4a2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32170c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321700\n0x32170c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321700 | 0x32170c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321700\n0x32170f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321700 | 0x32170f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBus * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4a2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitForBus["CTaskComplexWaitForBus"]
    CTaskComplexWaitForBus_callee["CTaskComplexWaitForBus"]
    CTaskComplexWaitForBus -->|"call"| CTaskComplexWaitForBus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWaitForBus` | `CTaskComplexWaitForBus` | `0x6f4a2c` | `0x32170c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexWaitForBus::CTaskComplexWaitForBus | CTaskComplexWaitForBus | DATA | Yes | Yes |

## Class Context: `CTaskComplexWaitForBus`

```mermaid
classDiagram
    class CTaskComplexWaitForBus {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pBus
        CTaskComplexWaitForBus()
        CTaskComplexWaitForBus()
        virtual ~CTaskComplexWaitForBus()
        virtual ~CTaskComplexWaitForBus()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934fc0`
