# Function: `SetZero`

> **Qualified Name:** `OALSource::SetZero`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a5e4` |
| **Signature** | `void SetZero(OALSource * this, uint numBytes, uint freq)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x43a5e4` .. `0x43a64f` |

## Function Metadata

**Comment:**

OALManagement.cpp:206
DWARF DIE: 264f3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetZero(OALSource * this, uint numBytes, uint freq)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a5e4
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetZero(OALSource * this, uint numBytes, uint freq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: SetData @ 0x43a47c | OALSource
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:206
   DWARF DIE: 264f3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetZero(OALSource * this, uint numBytes, uint freq) */

void __thiscall OALSource::SetZero(OALSource *this,uint numBytes,uint freq)

{
  void *__s;
  
                    /* Unresolved local var: void * zeroMem@[???] */
  __s = malloc((ulong)numBytes);
  memset(__s,0,(ulong)numBytes);
  SetData(this,__s,numBytes,freq,1);
  free(__s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a5f8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x43a60c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a0, 8)` | Direct function call |
| 2 | `0x43a61c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 3 | `0x43a634` | **CALL** | `` | `(ram, 0x43a47c, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 4 | `0x43a64c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x43a64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 34 | 70 | 36 |
| numBytes | (register, 0x4008, 4) | ? | — | 28 | 47 | 19 |
| freq | (register, 0x4010, 4) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numBytes | uint | 1 |
| freq | uint | 1 |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a5e4 | — |
| stmt_0 | StmtNode | assignment | 0x43a5f8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x43a60c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x43a61c | 2 |
| expr_5 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_6 | StmtNode | call | 0x43a634 | 3 |
| expr_7 | ExprNode | None (ram, 0x43a47c, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_8 | StmtNode | call | 0x43a64c | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x43a64c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a5f8 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x43a60c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a0, 8) | inferred |
| 2 | 0x43a61c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 3 | 0x43a634 | (ram, 0x43a47c, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x1, 4)) |  | (ram, 0x43a47c, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 4 | 0x43a64c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x43a64c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a5e4\n0x43a64c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a5e4 | 0x43a64c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a5e4\n0x43a64f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a5e4 | 0x43a64f | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numBytes | uint |
| parameter | freq | uint |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x43a47c, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetZero["SetZero"]
    malloc_callee["malloc"]
    SetZero -->|"call"| malloc_callee
    memset_callee["memset"]
    SetZero -->|"call"| memset_callee
    SetData_callee["SetData"]
    SetZero -->|"call"| SetData_callee
    free_callee["free"]
    SetZero -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43a60c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x43a61c` | No | Yes | memset |
| `SetData` | `OALSource` | `0x43a47c` | `0x43a634` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43a64c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e020` | — | — | INDIRECTION | No | Yes |
| `0x8a52d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OALSource::SetZero | OALSource | WRITE | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
