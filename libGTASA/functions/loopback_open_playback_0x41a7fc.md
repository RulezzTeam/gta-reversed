# Function: `loopback_open_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a7fc` |
| **Signature** | `ALCenum loopback_open_playback(ALCdevice * device, ALCchar * deviceName)` |
| **Return Type** | `typedef ALCenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x41a7fc` .. `0x41a827` |

## Function Metadata

**Comment:**

loopback.c:29
DWARF DIE: 22a7ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a7fc
 * Signature: ALCenum loopback_open_playback(ALCdevice * device, ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * TYPE: ALCchar * | ALCchar
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* loopback.c:29
   DWARF DIE: 22a7ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCenum loopback_open_playback(ALCdevice *device,ALCchar *deviceName)

{
  ALCchar *pAVar1;
  
  pAVar1 = (ALCchar *)strdup((char *)deviceName);
  device->DeviceName = pAVar1;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a810` | **CALL** | `(unique, 0x10000019, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x41a810` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x41a810` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 3 | `0x41a814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4 | `0x41a814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41a824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x41a824` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 21 | 50 | 29 |
| device | (register, 0x4000, 8) | ? | — | 48 | 48 | 0 |
| deviceName | (register, 0x4008, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| deviceName | ALCchar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a7fc | — |
| stmt_0 | StmtNode | call | 0x41a810 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (ram, 0x31a9a0, 8), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41a810 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41a810 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8) | — | — |
| stmt_6 | StmtNode | store | 0x41a814 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a814 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | return | 0x41a824 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41a824 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a810 | (unique, 0x10000019, 8) = (ram, 0x31a9a0, 8)((unique, 0x10000011, 8)) | (unique, 0x10000019, 8) | (ram, 0x31a9a0, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x41a810 | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x41a810 | (register, 0x4000, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8) | inferred |
| 3 | 0x41a814 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 4 | 0x41a814 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x41a824 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x41a824 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41a7fc\n0x41a824"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a7fc | 0x41a824 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41a7fc\n0x41a827"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a7fc | 0x41a827 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    loopback_open_playback["loopback_open_playback"]
    strdup_callee["strdup"]
    loopback_open_playback -->|"call"| strdup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strdup` | `—` | `0x31a9a0` | `0x41a810` | No | Yes | strdup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924a28` | — | — | DATA | No | Yes |
| `0x86cdd0` | — | — | INDIRECTION | No | Yes |
| `0x8a0728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | loopback_open_playback | — | WRITE | Yes | Yes |
