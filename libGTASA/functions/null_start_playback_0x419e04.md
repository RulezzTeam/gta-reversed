# Function: `null_start_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419e04` |
| **Signature** | `ALCboolean null_start_playback(ALCdevice * device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x419e04` .. `0x419e4b` |

## Function Metadata

**Comment:**

null.c:110
DWARF DIE: 22a20b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x419e04
 * Signature: ALCboolean null_start_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartThread @ 0x4051f0 | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: void * | void
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* null.c:110
   DWARF DIE: 22a20b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean null_start_playback(ALCdevice *device)

{
  ALvoid *pAVar1;
  void *pvVar2;
  
                    /* Unresolved local var: null_data * data@[???] */
  pvVar2 = device->ExtraData;
  pAVar1 = StartThread(NullProc,device);
  *(ALvoid **)((long)pvVar2 + 8) = pAVar1;
  return pAVar1 != (ALvoid *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x419e1c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x419e1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x419e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4051f0, 8), (unique, 0x10000011, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x419e2c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x419e9c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x419e30` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Integer addition |
| 5 | `0x419e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x419e30` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 7 | `0x419e30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 8 | `0x419e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x419e48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x419e48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 36 | 88 | 52 |
| pvVar2 | (register, 0x4098, 8) | ? | — | 25 | 89 | 64 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 36 | 50 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x419e04 | — |
| stmt_0 | StmtNode | load | 0x419e1c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x419e1c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_4 | StmtNode | call | 0x419e2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x4051f0, 8), (unique, 0x10000011, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x419e2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x419e9c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x419e30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x419e30 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x419e30 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x419e30 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x419e38 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x419e48 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x419e48 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x419e1c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x419e1c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 2 | 0x419e2c | (register, 0x4000, 8) = (ram, 0x4051f0, 8)((unique, 0x10000011, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x4051f0, 8), (unique, 0x10000011, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x419e2c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x419e9c, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x419e9c, 8) | inferred |
| 4 | 0x419e30 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x8, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | exact |
| 5 | 0x419e30 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 6 | 0x419e30 | (unique, 0x10000021, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8) | inferred |
| 7 | 0x419e30 | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 8 | 0x419e38 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x419e48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x419e48 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x419e04\n0x419e48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x419e04 | 0x419e48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x419e04\n0x419e4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x419e04 | 0x419e4b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4051f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    null_start_playback["null_start_playback"]
    StartThread_callee["StartThread"]
    null_start_playback -->|"call"| StartThread_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartThread` | `—` | `0x4051f0` | `0x419e2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924748` | — | — | DATA | No | Yes |
| `0x86cd88` | — | — | INDIRECTION | No | Yes |
| `0x8a05f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | null_start_playback | — | WRITE | Yes | Yes |
