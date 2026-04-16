# Function: `opensl_stop_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b328` |
| **Signature** | `void opensl_stop_playback(ALCdevice * Device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x41b328` .. `0x41b35b` |

## Function Metadata

**Comment:**

opensl.c:431
DWARF DIE: 22ac22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b328
 * Signature: void opensl_stop_playback(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* opensl.c:431
   DWARF DIE: 22ac22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void opensl_stop_playback(ALCdevice *Device)

{
  void *pvVar1;
  
                    /* Unresolved local var: osl_data * data@[???] */
  pvVar1 = Device->ExtraData;
  free(*(void **)((long)pvVar1 + 0x20));
  *(undefined8 *)((long)pvVar1 + 0x20) = 0;
  *(undefined4 *)((long)pvVar1 + 0x28) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b33c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x41b33c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41b340` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x20, 8)` | Integer addition |
| 3 | `0x41b340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x41b340` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 5 | `0x41b340` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x41b344` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x41b348` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x20, 8)` | Integer addition |
| 8 | `0x41b348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x41b348` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 10 | `0x41b348` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 11 | `0x41b34c` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x28, 8)` | Integer addition |
| 12 | `0x41b34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x41b34c` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 14 | `0x41b34c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 15 | `0x41b358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4098, 8) | ? | — | 24 | 64 | 40 |
| Device | (register, 0x4000, 8) | ? | — | 59 | 59 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b328 | — |
| stmt_0 | StmtNode | load | 0x41b33c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41b33c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b340 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41b340 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b340 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41b340 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | call | 0x41b344 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b348 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | store | 0x41b348 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41b348 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41b348 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41b34c | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x41b34c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41b34c | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41b34c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8) | — | — |
| stmt_30 | StmtNode | return | 0x41b358 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b33c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x41b33c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 2 | 0x41b340 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x20, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x20, 8) | exact |
| 3 | 0x41b340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x41b340 | (unique, 0x10000011, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000011, 8) | (register, 0x4098, 8) | inferred |
| 5 | 0x41b340 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x41b344 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x41b348 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x20, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x20, 8) | exact |
| 8 | 0x41b348 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x41b348 | (unique, 0x10000021, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8) | inferred |
| 10 | 0x41b348 | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 11 | 0x41b34c | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x28, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x28, 8) | exact |
| 12 | 0x41b34c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x41b34c | (unique, 0x10000031, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000031, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x41b34c | (unique, 0xc000, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8) | inferred |
| 15 | 0x41b358 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b328\n0x41b358"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b328 | 0x41b358 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b328\n0x41b35b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b328 | 0x41b35b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    opensl_stop_playback["opensl_stop_playback"]
    free_callee["free"]
    opensl_stop_playback -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41b344` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924ab8` | — | — | DATA | No | Yes |
| `0x86ce18` | — | — | INDIRECTION | No | Yes |
| `0x8a0840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | opensl_stop_playback | — | WRITE | Yes | Yes |
