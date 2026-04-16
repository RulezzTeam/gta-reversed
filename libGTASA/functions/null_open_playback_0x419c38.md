# Function: `null_open_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419c38` |
| **Signature** | `ALCenum null_open_playback(ALCdevice * device, ALCchar * deviceName)` |
| **Return Type** | `typedef ALCenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x419c38` .. `0x419cb7` |

## Function Metadata

**Comment:**

null.c:80
DWARF DIE: 22a154
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x419c38
 * Signature: ALCenum null_open_playback(ALCdevice * device, ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * TYPE: void * | void
 * TYPE: ALCchar * | ALCchar
 * TYPE: int | int
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* null.c:80
   DWARF DIE: 22a154
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCenum null_open_playback(ALCdevice *device,ALCchar *deviceName)

{
  int iVar1;
  void *pvVar2;
  ALCchar *pAVar3;
  
                    /* Unresolved local var: null_data * data@[???] */
  if (deviceName == (ALCchar *)0x0) {
    deviceName = "No Output";
  }
  else {
    iVar1 = strcmp((char *)deviceName,(char *)"No Output");
    if (iVar1 != 0) {
      return 0xa004;
    }
  }
  pvVar2 = calloc(1,0x10);
  pAVar3 = (ALCchar *)strdup((char *)deviceName);
  device->DeviceName = pAVar3;
  device->ExtraData = pvVar2;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x419c50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x419c50` | **CBRANCH** | `` | `(ram, 0x419c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x419c60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 3 | `0x419c60` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x825690, 8)` | Direct copy/assignment of a value |
| 4 | `0x419c60` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x419c60` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x419c64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x419c64` | **CBRANCH** | `` | `(ram, 0x419c78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x419c74` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x825690, 8)` | Direct copy/assignment of a value |
| 9 | `0x419c78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x419c80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Direct function call |
| 11 | `0x419c8c` | **CALL** | `(unique, 0x1000004c, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x10000044, 8)` | Direct function call |
| 12 | `0x419c8c` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x419c8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 14 | `0x419c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x419c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x419ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x419ca4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x419cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x419cb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x419cb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 21 | `0x419cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (register, 0x4000, 8) | ? | — | 61 | 80 | 19 |
| pAVar3 | (register, 0x4000, 8) | ? | — | 68 | 198 | 130 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| device | (register, 0x4000, 8) | ? | — | 193 | 194 | 1 |
| deviceName | (unique, 0x23700, 8) | ? | — | 85 | 153 | 68 |
| deviceName | (register, 0x4008, 8) | ? | — | 24 | 195 | 171 |
| deviceName | (register, 0x40a0, 8) | ? | — | 153 | 197 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| deviceName | ALCchar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| deviceName | (register, 0x40a0, 8) | 0x419c78 | CAST@0x419c8c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x419c38 | — |
| block_1 | BlockNode | B1 | 0x419c70 | — |
| block_2 | BlockNode | B2 | 0x419c54 | — |
| block_3 | BlockNode | B3 | 0x419c68 | — |
| block_4 | BlockNode | B4 | 0x419c78 | — |
| stmt_0 | StmtNode | assignment | 0x419c50 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x419c50 | 1 |
| expr_3 | ExprNode | None (ram, 0x419c70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x419c60 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000034, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x419c60 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (const, 0x825690, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x419c60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x419c60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x419c64 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x419c64 | 7 |
| expr_15 | ExprNode | None (ram, 0x419c78, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x419c74 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (const, 0x825690, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x419c78 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | call | 0x419c80 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x419c8c | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (ram, 0x31a9a0, 8), (unique, 0x10000044, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x419c8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x419c8c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x419c94 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x419c94 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | store | 0x419ca4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x419ca4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_36 | StmtNode | return | 0x419cb4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x419cb4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x419cb4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0xa004, 4) | — | — |
| stmt_42 | StmtNode | return | 0x419cb4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x419c50 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x419c50 | if ((unique, 0x31600, 1)) goto (ram, 0x419c70, 1) |  | (ram, 0x419c70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x419c60 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000034, 8), (unique, 0x1000003c, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | inferred |
| 3 | 0x419c60 | (unique, 0x1000001c, 8) = copy((const, 0x825690, 8)) | (unique, 0x1000001c, 8) | (const, 0x825690, 8) | inferred |
| 4 | 0x419c60 | (unique, 0x10000034, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x419c60 | (unique, 0x1000003c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x419c64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x419c64 | if ((unique, 0x31500, 1)) goto (ram, 0x419c78, 1) |  | (ram, 0x419c78, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x419c74 | (unique, 0x23700, 8) = copy((const, 0x825690, 8)) | (unique, 0x23700, 8) | (const, 0x825690, 8) | inferred |
| 9 | 0x419c78 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x419c80 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x419c8c | (unique, 0x1000004c, 8) = (ram, 0x31a9a0, 8)((unique, 0x10000044, 8)) | (unique, 0x1000004c, 8) | (ram, 0x31a9a0, 8), (unique, 0x10000044, 8) | inferred |
| 12 | 0x419c8c | (unique, 0x10000044, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000044, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x419c8c | (register, 0x4000, 8) = cast((unique, 0x1000004c, 8)) | (register, 0x4000, 8) | (unique, 0x1000004c, 8) | inferred |
| 14 | 0x419c94 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x419c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 16 | 0x419ca4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 17 | 0x419ca4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 18 | 0x419cb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x419cb4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x419cb4 | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 21 | 0x419cb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x419c38\n0x419c50"]
    BB1["Block 1\n0x419c70\n0x419c74"]
    BB2["Block 2\n0x419c54\n0x419c64"]
    BB3["Block 3\n0x419c68\n0x419cb4"]
    BB4["Block 4\n0x419c78\n0x419cb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x419c38 | 0x419c50 | 0 | 2 |
| 1 | 0x419c70 | 0x419c74 | 1 | 1 |
| 2 | 0x419c54 | 0x419c64 | 1 | 2 |
| 3 | 0x419c68 | 0x419cb4 | 1 | 0 |
| 4 | 0x419c78 | 0x419cb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x419c38\n0x419c53"]
    BB1["Block 1\n0x419c54\n0x419c67"]
    BB2["Block 2\n0x419c68\n0x419c6f"]
    BB3["Block 3\n0x419c70\n0x419c77"]
    BB4["Block 4\n0x419c78\n0x419ca7"]
    BB5["Block 5\n0x419ca8\n0x419cb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x419c38 | 0x419c53 | 7 |
| 1 | 0x419c54 | 0x419c67 | 5 |
| 2 | 0x419c68 | 0x419c6f | 2 |
| 3 | 0x419c70 | 0x419c77 | 2 |
| 4 | 0x419c78 | 0x419ca7 | 12 |
| 5 | 0x419ca8 | 0x419cb7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    null_open_playback["null_open_playback"]
    strcmp_callee["strcmp"]
    null_open_playback -->|"call"| strcmp_callee
    calloc_callee["calloc"]
    null_open_playback -->|"call"| calloc_callee
    strdup_callee["strdup"]
    null_open_playback -->|"call"| strdup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x419c60` | No | Yes | strcmp |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x419c80` | No | Yes | calloc |
| `strdup` | `—` | `0x31a9a0` | `0x419c8c` | No | Yes | strdup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924730` | — | — | DATA | No | Yes |
| `0x86cd70` | — | — | INDIRECTION | No | Yes |
| `0x8a0598` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | null_open_playback | — | WRITE | Yes | Yes |
