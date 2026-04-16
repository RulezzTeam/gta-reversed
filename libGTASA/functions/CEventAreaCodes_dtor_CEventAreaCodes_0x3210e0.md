# Function: `~CEventAreaCodes`

> **Qualified Name:** `CEventAreaCodes::~CEventAreaCodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3210e0` |
| **Signature** | `void ~CEventAreaCodes(CEventAreaCodes * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAreaCodes` |
| **Class** | `CEventAreaCodes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3210e0` .. `0x3210ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3210e0
 * Qualified namespace: CEventAreaCodes
 * Class / struct (namespace): CEventAreaCodes
 * Signature: void ~CEventAreaCodes(CEventAreaCodes * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventAreaCodes @ 0x54c330 | CEventAreaCodes
 * TYPE: CEventAreaCodes * | CEventAreaCodes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventAreaCodes::~CEventAreaCodes(CEventAreaCodes *this)

{
  ~CEventAreaCodes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3210ec` | **CALL** | `` | `(ram, 0x54c330, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3210ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventAreaCodes * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3210e0 | — |
| stmt_0 | StmtNode | call | 0x3210ec | 0 |
| expr_1 | ExprNode | None (ram, 0x54c330, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3210ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3210ec | (ram, 0x54c330, 8)((register, 0x4000, 8)) |  | (ram, 0x54c330, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3210ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3210e0\n0x3210ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3210e0 | 0x3210ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3210e0\n0x3210ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3210e0 | 0x3210ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAreaCodes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54c330, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventAreaCodes["~CEventAreaCodes"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> _CEventAreaCodes
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> _CEventAreaCodes
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEventAreaCodes
    _CEventAreaCodes_callee["~CEventAreaCodes"]
    _CEventAreaCodes -->|"call"| _CEventAreaCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventAreaCodes` | `CEventAreaCodes` | `0x54c330` | `0x3210ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc280` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e64` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d0f4` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | DATA | Yes | Yes |

## Class Context: `CEventAreaCodes`

```mermaid
classDiagram
    class CEventAreaCodes {
        CEvent super_CEvent
        CPed * m_pTargetPed
        CEventAreaCodes()
        ~CEventAreaCodes()
        CEventAreaCodes()
        CEventAreaCodes()
        virtual ~CEventAreaCodes()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e7a8`
