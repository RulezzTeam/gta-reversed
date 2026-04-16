# Function: `DecodeEntireFile`

> **Qualified Name:** `CAEMP3Decoder::DecodeEntireFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d490` |
| **Signature** | `void * DecodeEntireFile(uchar * data, uint size, uint * finalSize, uint * channels, uint * freq, uint * msLength)` |
| **Return Type** | `void *` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d490` .. `0x31d49f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d490
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: void * DecodeEntireFile(uchar * data, uint size, uint * finalSize, uint * channels, uint * freq, uint * msLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DecodeEntireFile @ 0x4390dc | CAEMP3Decoder
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: uchar * | uchar
 */

void * CAEMP3Decoder::DecodeEntireFile
                 (uchar *data,uint size,uint *finalSize,uint *channels,uint *freq,uint *msLength)

{
  void *pvVar1;
  
  pvVar1 = DecodeEntireFile(data,size,finalSize,channels,freq,msLength);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d49c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4390dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d49c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| finalSize | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| channels | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| freq | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| msLength | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| finalSize | uint * | 1 |
| channels | uint * | 1 |
| freq | uint * | 1 |
| msLength | uint * | 1 |
| data | uchar * | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| data | uchar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d490 | — |
| stmt_0 | StmtNode | call | 0x31d49c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4390dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d49c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d49c | (register, 0x4000, 8) = (ram, 0x4390dc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 8) | (ram, 0x4390dc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d49c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d490\n0x31d49c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d490 | 0x31d49c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d490\n0x31d49f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d490 | 0x31d49f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | finalSize | uint * |
| parameter | channels | uint * |
| parameter | freq | uint * |
| parameter | msLength | uint * |
| parameter | data | uchar * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4390dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DecodeEntireFile["DecodeEntireFile"]
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> DecodeEntireFile
    DecodeEntireFile_callee["DecodeEntireFile"]
    DecodeEntireFile -->|"call"| DecodeEntireFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` | `0x31d49c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438d44` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | DATA | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
