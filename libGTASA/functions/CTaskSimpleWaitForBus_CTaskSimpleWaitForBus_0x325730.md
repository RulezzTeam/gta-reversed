# Function: `CTaskSimpleWaitForBus`

> **Qualified Name:** `CTaskSimpleWaitForBus::CTaskSimpleWaitForBus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325730` |
| **Signature** | `void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitForBus` |
| **Class** | `CTaskSimpleWaitForBus` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325730` .. `0x32573f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325730
 * Qualified namespace: CTaskSimpleWaitForBus
 * Class / struct (namespace): CTaskSimpleWaitForBus
 * Signature: void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleWaitForBus @ 0x6f4ba8 | CTaskSimpleWaitForBus
 * TYPE: CTaskSimpleWaitForBus * | CTaskSimpleWaitForBus
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleWaitForBus::CTaskSimpleWaitForBus(CTaskSimpleWaitForBus *this)

{
  CTaskSimpleWaitForBus(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32573c` | **CALL** | `` | `(ram, 0x6f4ba8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32573c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleWaitForBus * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325730 | — |
| stmt_0 | StmtNode | call | 0x32573c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4ba8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32573c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32573c | (ram, 0x6f4ba8, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4ba8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32573c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325730\n0x32573c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325730 | 0x32573c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325730\n0x32573f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325730 | 0x32573f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitForBus * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4ba8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitForBus["CTaskSimpleWaitForBus"]
    CTaskSimpleWaitForBus_callee["CTaskSimpleWaitForBus"]
    CTaskSimpleWaitForBus -->|"call"| CTaskSimpleWaitForBus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleWaitForBus` | `CTaskSimpleWaitForBus` | `0x6f4ba8` | `0x32573c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleWaitForBus::CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | DATA | Yes | Yes |

## Class Context: `CTaskSimpleWaitForBus`

```mermaid
classDiagram
    class CTaskSimpleWaitForBus {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pBus
        CTaskSimpleWaitForBus()
        CTaskSimpleWaitForBus()
        virtual ~CTaskSimpleWaitForBus()
        virtual ~CTaskSimpleWaitForBus()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935038`
