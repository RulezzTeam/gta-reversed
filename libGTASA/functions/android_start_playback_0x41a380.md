# Function: `android_start_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a380` |
| **Signature** | `ALCboolean android_start_playback(ALCdevice * device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x41a380` .. `0x41a3bf` |

## Function Metadata

**Comment:**

audiotrack.c:233
DWARF DIE: 22a56e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a380
 * Signature: ALCboolean android_start_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_create @ 0x327250 | <EXTERNAL>
 * TYPE: pthread_t * | pthread_t
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:233
   DWARF DIE: 22a56e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean android_start_playback(ALCdevice *device)

{
  pthread_t *__newthread;
  
                    /* Unresolved local var: AndroidData * data@[???] */
  __newthread = device->ExtraData;
  *(undefined4 *)(__newthread + 1) = 1;
  pthread_create(__newthread,(pthread_attr_t *)0x0,thread_function,device);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a394` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x41a394` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41a3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x1, 4)` | Store value to memory address |
| 3 | `0x41a3ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x41a3ac` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x41a3b0` | **CALL** | `` | `(ram, 0x327250, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 6 | `0x41a3b0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x41a3e8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41a3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x41a3bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __newthread | (register, 0x4000, 8) | ? | — | 16 | 66 | 50 |
| device | (register, 0x4000, 8) | ? | — | 31 | 65 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a380 | — |
| stmt_0 | StmtNode | load | 0x41a394 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41a394 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_4 | StmtNode | store | 0x41a3ac | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41a3ac | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a3ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x41a3b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x327250, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x41a3b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x41a3e8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x41a3bc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a3bc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a394 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x41a394 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 2 | 0x41a3ac | *((unique, 0x10000021, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x1, 4) | exact |
| 3 | 0x41a3ac | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x41a3ac | (unique, 0x10000021, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000021, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x41a3b0 | (ram, 0x327250, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x327250, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique... | inferred |
| 6 | 0x41a3b0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x41a3e8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x41a3e8, 8) | inferred |
| 7 | 0x41a3bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x41a3bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41a380\n0x41a3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a380 | 0x41a3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41a380\n0x41a3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a380 | 0x41a3bf | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000021, 8) |
| call_arg | callee: (ram, 0x327250, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    android_start_playback["android_start_playback"]
    pthread_create_callee["pthread_create"]
    android_start_playback -->|"call"| pthread_create_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_create` | `<EXTERNAL>` | `0x327250` | `0x41a3b0` | No | Yes | pthread_create |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9247b8` | — | — | DATA | No | Yes |
| `0x86cdb8` | — | — | INDIRECTION | No | Yes |
| `0x8a06c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | android_start_playback | — | WRITE | Yes | Yes |
