# Function: `alBufferData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326820` |
| **Signature** | `void alBufferData(ALuint buffer, ALenum format, ALvoid * data, ALsizei size, ALsizei freq)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326820` .. `0x32682f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326820
 * Signature: void alBufferData(ALuint buffer, ALenum format, ALvoid * data, ALsizei size, ALsizei freq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alBufferData @ 0x3ee86c | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALsizei int | typedef ALsizei int
 */

void alBufferData(ALuint buffer,ALenum format,ALvoid *data,ALsizei size,ALsizei freq)

{
  alBufferData(buffer,format,data,size,freq);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32682c` | **CALL** | `` | `(ram, 0x3ee86c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32682c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| freq | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| format | typedef ALenum int | 1 |
| data | ALvoid * | 1 |
| size | typedef ALsizei int | 1 |
| freq | typedef ALsizei int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326820 | — |
| stmt_0 | StmtNode | call | 0x32682c | 0 |
| expr_1 | ExprNode | None (ram, 0x3ee86c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32682c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32682c | (ram, 0x3ee86c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x3ee86c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32682c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326820\n0x32682c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326820 | 0x32682c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326820\n0x32682f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326820 | 0x32682f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | format | typedef ALenum int |
| parameter | data | ALvoid * |
| parameter | size | typedef ALsizei int |
| parameter | freq | typedef ALsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ee86c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alBufferData["alBufferData"]
    SetData_caller["SetData"]
    SetData_caller --> alBufferData
    OALBuffer_caller["OALBuffer"]
    OALBuffer_caller --> alBufferData
    OALBuffer_caller["OALBuffer"]
    OALBuffer_caller --> alBufferData
    alBufferData_callee["alBufferData"]
    alBufferData -->|"call"| alBufferData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetData` | `OALSource` | `0x43a47c` |
| `OALBuffer` | `OALBuffer` | `0x439e88` |
| `OALBuffer` | `OALBuffer` | `0x439de8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alBufferData` | `—` | `0x3ee86c` | `0x32682c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x439e6c` | OALBuffer::OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439f24` | OALBuffer::OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439f9c` | OALBuffer::OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439fc0` | OALBuffer::OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a514` | OALSource::SetData | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | alBufferData | — | DATA | Yes | Yes |
