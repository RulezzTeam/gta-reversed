# Function: `AudioSetHRTF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8fe8` |
| **Signature** | `void AudioSetHRTF(ALCdevice * device, int value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x3f8fe8` .. `0x3f9043` |

## Function Metadata

**Comment:**

ALc.c:47
DWARF DIE: 210b91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8fe8
 * Signature: void AudioSetHRTF(ALCdevice * device, int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: alcDeviceEnableHrtfMOB @ 0x3f916c | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: int | int
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:47
   DWARF DIE: 210b91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AudioSetHRTF(ALCdevice *device,int value)

{
  if (LogWarning < LogLevel) {
    al_print("(II)","AudioSetHRTF","AudioSetHRTF %d",(ulong)(uint)value);
  }
  alcDeviceEnableHrtfMOB(device,(ALboolean)value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f8ffc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000002b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3f8ffc` | **CAST** | `(unique, 0x1000002b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x3f9008` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3f900c` | **CBRANCH** | `` | `(ram, 0x3f9030, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f902c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8),...` | Direct function call |
| 5 | `0x3f902c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3f902c` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 7 | `0x3f902c` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x833ab6, 8)` | Direct copy/assignment of a value |
| 8 | `0x3f902c` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x833ac3, 8)` | Direct copy/assignment of a value |
| 9 | `0x3f9030` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3f9040` | **CALL** | `` | `(ram, 0x3f916c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 11 | `0x3f9040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x3f9040` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x3f9040` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3f9040` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 81 | 81 | 0 |
| value | (register, 0x4008, 4) | ? | — | 122 | 163 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| value | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8fe8 | — |
| block_1 | BlockNode | B1 | 0x3f9010 | — |
| block_2 | BlockNode | B2 | 0x3f9030 | — |
| stmt_0 | StmtNode | assignment | 0x3f8ffc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f8ffc | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9008 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3f900c | 3 |
| expr_7 | ExprNode | None (ram, 0x3f9030, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3f902c | 4 |
| expr_9 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8), (u... | — | — |
| stmt_10 | StmtNode | assignment | 0x3f902c | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x41, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f902c | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (const, 0x833ab1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f902c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x833ab6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f902c | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (const, 0x833ac3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9030 | 9 |
| expr_19 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3f9040 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f916c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | return | 0x3f9040 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9040 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9040 | 13 |
| expr_27 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x51, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9040 | 14 |
| expr_29 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f8ffc | (register, 0x4098, 8) = int_zext((unique, 0x1000002b, 4)) | (register, 0x4098, 8) | (unique, 0x1000002b, 4) | inferred |
| 1 | 0x3f8ffc | (unique, 0x1000002b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000002b, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x3f9008 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 3 | 0x3f900c | if ((register, 0x105, 1)) goto (ram, 0x3f9030, 1) |  | (ram, 0x3f9030, 1), (register, 0x105, 1) | inferred |
| 4 | 0x3f902c | (ram, 0x3f9044, 8)((unique, 0x10000013, 8), (unique, 0x1000001b, 8), (unique, 0x10000023, 8), (register, 0x4098, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000013, 8), (unique, 0x1000001b, 8... | inferred |
| 5 | 0x3f902c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x41, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x41, 4) | inferred |
| 6 | 0x3f902c | (unique, 0x10000013, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x10000013, 8) | (const, 0x833ab1, 8) | inferred |
| 7 | 0x3f902c | (unique, 0x1000001b, 8) = copy((const, 0x833ab6, 8)) | (unique, 0x1000001b, 8) | (const, 0x833ab6, 8) | inferred |
| 8 | 0x3f902c | (unique, 0x10000023, 8) = copy((const, 0x833ac3, 8)) | (unique, 0x10000023, 8) | (const, 0x833ac3, 8) | inferred |
| 9 | 0x3f9030 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 10 | 0x3f9040 | (ram, 0x3f916c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x3f916c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 11 | 0x3f9040 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x3f9040 | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3f9040 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x51, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x51, 4) | inferred |
| 14 | 0x3f9040 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8fe8\n0x3f900c"]
    BB1["Block 1\n0x3f9010\n0x3f902c"]
    BB2["Block 2\n0x3f9030\n0x3f9040"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f8fe8 | 0x3f900c | 0 | 2 |
| 1 | 0x3f9010 | 0x3f902c | 1 | 1 |
| 2 | 0x3f9030 | 0x3f9040 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8fe8\n0x3f900f"]
    BB1["Block 1\n0x3f9010\n0x3f902f"]
    BB2["Block 2\n0x3f9030\n0x3f9043"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f8fe8 | 0x3f900f | 10 |
| 1 | 0x3f9010 | 0x3f902f | 8 |
| 2 | 0x3f9030 | 0x3f9043 | 5 |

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
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f916c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AudioSetHRTF["AudioSetHRTF"]
    AudioSetHRTF_caller["AudioSetHRTF"]
    AudioSetHRTF_caller --> AudioSetHRTF
    al_print_callee["al_print"]
    AudioSetHRTF -->|"call"| al_print_callee
    alcDeviceEnableHrtfMOB_callee["alcDeviceEnableHrtfMOB"]
    AudioSetHRTF -->|"call"| alcDeviceEnableHrtfMOB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioSetHRTF` | `—` | `0x329480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `al_print` | `—` | `0x3f9044` | `0x3f902c` | No | No |  |
| `alcDeviceEnableHrtfMOB` | `—` | `0x3f916c` | `0x3f9040` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945af0` | — | — | DATA | No | Yes |
| `0x32948c` | AudioSetHRTF | — | COMPUTED_CALL | Yes | Yes |
| `0x86c308` | — | — | INDIRECTION | No | Yes |
| `0x89d8a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AudioSetHRTF | — | WRITE | Yes | Yes |
