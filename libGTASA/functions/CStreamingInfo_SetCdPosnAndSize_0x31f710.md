# Function: `SetCdPosnAndSize`

> **Qualified Name:** `CStreamingInfo::SetCdPosnAndSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f710` |
| **Signature** | `void SetCdPosnAndSize(CStreamingInfo * this, uint32 posn, uint32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f710` .. `0x31f71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f710
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: void SetCdPosnAndSize(CStreamingInfo * this, uint32 posn, uint32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCdPosnAndSize @ 0x491318 | CStreamingInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

void __thiscall CStreamingInfo::SetCdPosnAndSize(CStreamingInfo *this,uint32 posn,uint32 size)

{
  SetCdPosnAndSize(this,posn,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f71c` | **CALL** | `` | `(ram, 0x491318, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f71c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef uint32 dword | 1 |
| posn | typedef uint32 dword | 1 |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f710 | — |
| stmt_0 | StmtNode | call | 0x31f71c | 0 |
| expr_1 | ExprNode | None (ram, 0x491318, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f71c | (ram, 0x491318, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x491318, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f71c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f710\n0x31f71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f710 | 0x31f71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f710\n0x31f71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f710 | 0x31f71f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef uint32 dword |
| parameter | posn | typedef uint32 dword |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491318, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCdPosnAndSize["SetCdPosnAndSize"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> SetCdPosnAndSize
    SetCdPosnAndSize_callee["SetCdPosnAndSize"]
    SetCdPosnAndSize -->|"call"| SetCdPosnAndSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCdPosnAndSize` | `CStreamingInfo` | `0x491318` | `0x31f71c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657b58` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CStreamingInfo::SetCdPosnAndSize | CStreamingInfo | DATA | Yes | Yes |

## Class Context: `CStreamingInfo`

```mermaid
classDiagram
    class CStreamingInfo {
        int16 m_nextIndex
        int16 m_prevIndex
        int16 m_nextModelOnCd
        uint8 m_flags
        uint8 m_image
        SetCdPosnAndSize()
        Init()
        GetCdPosnAndSize()
        Init()
        AddToList()
    }
    note "No inheritance relations found"
```

