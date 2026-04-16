# Function: `~CAESmoothFadeThread`

> **Qualified Name:** `CAESmoothFadeThread::~CAESmoothFadeThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582c8c` |
| **Signature** | `void ~CAESmoothFadeThread(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x582c8c` .. `0x582c8f` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:45
DWARF DIE: 8eee37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CAESmoothFadeThread(CAESmoothFadeThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582c8c
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void ~CAESmoothFadeThread(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:45
   DWARF DIE: 8eee37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CAESmoothFadeThread(CAESmoothFadeThread * this) */

void __thiscall CAESmoothFadeThread::~CAESmoothFadeThread(CAESmoothFadeThread *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582c8c | — |
| stmt_0 | StmtNode | return | 0x582c8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x582c8c\n0x582c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582c8c | 0x582c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x582c8c\n0x582c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582c8c | 0x582c8f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9515d8` | — | — | DATA | No | Yes |
| `0x876c10` | — | — | INDIRECTION | No | Yes |
| `0x8c8ce8` | — | — | DATA | No | Yes |
| `0x334650` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | PARAM | No | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

