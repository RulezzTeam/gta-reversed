# Function: `CAEDataStream`

> **Qualified Name:** `CAEDataStream::CAEDataStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321380` |
| **Signature** | `void CAEDataStream(CAEDataStream * this, int ID, char * file, int start, int size, bool encrypted)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321380` .. `0x32138f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321380
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: void CAEDataStream(CAEDataStream * this, int ID, char * file, int start, int size, bool encrypted)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEDataStream @ 0x5700c0 | CAEDataStream
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: CAEDataStream * | CAEDataStream
 */

void __thiscall
CAEDataStream::CAEDataStream
          (CAEDataStream *this,int ID,char *file,int start,int size,bool encrypted)

{
  CAEDataStream(this,ID,file,start,size,encrypted);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32138c` | **CALL** | `` | `(ram, 0x5700c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32138c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| start | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| file | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| encrypted | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | int | 1 |
| start | int | 1 |
| file | char * | 1 |
| encrypted | bool | 1 |
| size | int | 1 |
| this | CAEDataStream * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321380 | — |
| stmt_0 | StmtNode | call | 0x32138c | 0 |
| expr_1 | ExprNode | None (ram, 0x5700c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32138c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32138c | (ram, 0x5700c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 1)) |  | (ram, 0x5700c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32138c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321380\n0x32138c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321380 | 0x32138c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321380\n0x32138f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321380 | 0x32138f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | int |
| parameter | start | int |
| parameter | file | char * |
| parameter | encrypted | bool |
| parameter | size | int |
| parameter | this | CAEDataStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5700c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEDataStream["CAEDataStream"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> CAEDataStream
    CAEDataStream_callee["CAEDataStream"]
    CAEDataStream -->|"call"| CAEDataStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEDataStream` | `CAEDataStream` | `0x5700c0` | `0x32138c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439abc` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEDataStream::CAEDataStream | CAEDataStream | DATA | Yes | Yes |

## Class Context: `CAEDataStream`

```mermaid
classDiagram
    class CAEDataStream {
        tTrackHeader * m_pHeader
        OSFile m_File
        char * m_pFileName
        bool m_bInitialised
        uint m_cur
        GetCurrentPosition()
        ~CAEDataStream()
        Initialise()
        CAEDataStream()
        FillBuffer()
    }
    note "No inheritance relations found"
```

