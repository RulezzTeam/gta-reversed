# Function: `android_close_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a2d4` |
| **Signature** | `void android_close_playback(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x41a2d4` .. `0x41a307` |

## Function Metadata

**Comment:**

audiotrack.c:209
DWARF DIE: 22a492
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a2d4
 * Signature: void android_close_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:209
   DWARF DIE: 22a492
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void android_close_playback(ALCdevice *device)

{
  void *__ptr;
  
                    /* Unresolved local var: AndroidData * data@[???] */
  __ptr = device->ExtraData;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    device->ExtraData = (void *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a2e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41a2ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x41a2f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x41a2f0` | **CBRANCH** | `` | `(ram, 0x41a2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41a2f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x41a2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x41a304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 28 | 32 | 4 |
| device | (register, 0x4000, 8) | ? | — | 74 | 74 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a2d4 | — |
| block_1 | BlockNode | B1 | 0x41a2f4 | — |
| block_2 | BlockNode | B2 | 0x41a2fc | — |
| stmt_0 | StmtNode | assignment | 0x41a2e8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41a2ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41a2f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x41a2f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x41a2fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x41a2f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x41a2f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x41a304 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a2e8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 1 | 0x41a2ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x41a2f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x41a2f0 | if ((unique, 0x31600, 1)) goto (ram, 0x41a2fc, 1) |  | (ram, 0x41a2fc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x41a2f4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x41a2f8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 6 | 0x41a304 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41a2d4\n0x41a2f0"]
    BB1["Block 1\n0x41a2f4\n0x41a2f8"]
    BB2["Block 2\n0x41a2fc\n0x41a304"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a2d4 | 0x41a2f0 | 0 | 2 |
| 1 | 0x41a2f4 | 0x41a2f8 | 1 | 1 |
| 2 | 0x41a2fc | 0x41a304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41a2d4\n0x41a2f3"]
    BB1["Block 1\n0x41a2f4\n0x41a2fb"]
    BB2["Block 2\n0x41a2fc\n0x41a307"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a2d4 | 0x41a2f3 | 8 |
| 1 | 0x41a2f4 | 0x41a2fb | 2 |
| 2 | 0x41a2fc | 0x41a307 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    android_close_playback["android_close_playback"]
    free_callee["free"]
    android_close_playback -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41a2f4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9247a8` | — | — | DATA | No | Yes |
| `0x86cda8` | — | — | INDIRECTION | No | Yes |
| `0x8a0688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | android_close_playback | — | WRITE | Yes | Yes |
