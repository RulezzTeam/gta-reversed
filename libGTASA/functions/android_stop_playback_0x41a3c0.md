# Function: `android_stop_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a3c0` |
| **Signature** | `void android_stop_playback(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x41a3c0` .. `0x41a3e7` |

## Function Metadata

**Comment:**

audiotrack.c:243
DWARF DIE: 22a5a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a3c0
 * Signature: void android_stop_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_join @ 0x325030 | <EXTERNAL>
 * TYPE: pthread_t * | pthread_t
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* audiotrack.c:243
   DWARF DIE: 22a5a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void android_stop_playback(ALCdevice *device)

{
  pthread_t *ppVar1;
  
                    /* Unresolved local var: AndroidData * data@[???] */
  ppVar1 = device->ExtraData;
  if ((int)ppVar1[1] != 0) {
    *(undefined4 *)(ppVar1 + 1) = 0;
    pthread_join(*ppVar1,(void **)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a3c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x41a3c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41a3cc` | **LOAD** | `(unique, 0x10000022, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x41a3cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x41a3cc` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000022, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x41a3d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x41a3d0` | **CBRANCH** | `` | `(ram, 0x41a3e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41a3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x41a3d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x41a3d4` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 10 | `0x41a3d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 11 | `0x41a3e0` | **CALL** | `` | `(ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 12 | `0x41a3e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x41a3e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppVar1 | (register, 0x4040, 8) | ? | — | 8 | 41 | 33 |
| device | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a3c0 | — |
| block_1 | BlockNode | B1 | 0x41a3e4 | — |
| block_2 | BlockNode | B2 | 0x41a3d4 | — |
| stmt_0 | StmtNode | load | 0x41a3c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41a3c8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41a3cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41a3cc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a3cc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000022, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41a3d0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x41a3d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x41a3e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | store | 0x41a3d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a3d4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41a3d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x41a3d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41a3e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x41a3e0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x41a3e4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a3c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x41a3c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 2 | 0x41a3cc | (unique, 0x10000022, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000022, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x41a3cc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x41a3cc | (unique, 0x48f00, 4) = subpiece((unique, 0x10000022, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000022, 8), (const, 0x0, 4) | inferred |
| 5 | 0x41a3d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x41a3d0 | if ((unique, 0x31500, 1)) goto (ram, 0x41a3e4, 1) |  | (ram, 0x41a3e4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x41a3d4 | *((unique, 0x1000002a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (const, 0x0, 4) | exact |
| 8 | 0x41a3d4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x41a3d4 | (unique, 0x1000002a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc000, 8) | inferred |
| 10 | 0x41a3d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 11 | 0x41a3e0 | (ram, 0x325030, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325030, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x41a3e0 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x41a3e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41a3c0\n0x41a3d0"]
    BB1["Block 1\n0x41a3e4\n0x41a3e4"]
    BB2["Block 2\n0x41a3d4\n0x41a3e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a3c0 | 0x41a3d0 | 0 | 2 |
| 1 | 0x41a3e4 | 0x41a3e4 | 1 | 0 |
| 2 | 0x41a3d4 | 0x41a3e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41a3c0\n0x41a3d3"]
    BB1["Block 1\n0x41a3d4\n0x41a3e3"]
    BB2["Block 2\n0x41a3e4\n0x41a3e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a3c0 | 0x41a3d3 | 5 |
| 1 | 0x41a3d4 | 0x41a3e3 | 4 |
| 2 | 0x41a3e4 | 0x41a3e7 | 1 |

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
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x325030, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    android_stop_playback["android_stop_playback"]
    pthread_join_callee["pthread_join"]
    android_stop_playback -->|"call"| pthread_join_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_join` | `<EXTERNAL>` | `0x325030` | `0x41a3e0` | No | Yes | pthread_join |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9247c0` | — | — | DATA | No | Yes |
| `0x86cdc0` | — | — | INDIRECTION | No | Yes |
| `0x8a06e0` | — | — | DATA | No | Yes |
