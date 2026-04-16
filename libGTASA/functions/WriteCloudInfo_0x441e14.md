# Function: `WriteCloudInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441e14` |
| **Signature** | `void WriteCloudInfo(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x441e14` .. `0x441e63` |

## Function Metadata

**Comment:**

CloudSaves.cpp:108
DWARF DIE: 280964
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441e14
 * Signature: void WriteCloudInfo(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:108
   DWARF DIE: 280964
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WriteCloudInfo(void)

{
  OSFileError OVar1;
  OSFile local_18;
  
                    /* Unresolved local var: OSFile outFile@[???]
                       Unresolved local var: OSFileError err@[???] */
  OVar1 = OS_FileOpen(OSFDA_User,&local_18,"gtacloudsave.set",OSFAT_Write);
  if (OVar1 == OSFE_NoError) {
    OS_FileWrite(local_18,myCloudSaves,0x182);
    OS_FileClose(local_18);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x441e34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 2 | `0x441e34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x441e34` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x8393c6, 8)` | Direct copy/assignment of a value |
| 4 | `0x441e38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x441e38` | **CBRANCH** | `` | `(ram, 0x441e58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x441e4c` | **CALL** | `` | `(ram, 0x328ce0, 8), (stack, 0xffffffffffffffe8, 8), (unique, 0x100000...` | Direct function call |
| 7 | `0x441e4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x441e4c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x441e54` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffe8, 8)` | Direct function call |
| 10 | `0x441e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 125 | 125 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 42 | 126 | 84 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 46 | 126 | 80 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441e14 | — |
| block_1 | BlockNode | B1 | 0x441e3c | — |
| block_2 | BlockNode | B2 | 0x441e58 | — |
| stmt_0 | StmtNode | assignment | 0x441e2c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x441e34 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, ... | — | — |
| stmt_4 | StmtNode | assignment | 0x441e34 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x441e34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x8393c6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x441e38 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x441e38 | 5 |
| expr_11 | ExprNode | None (ram, 0x441e58, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x441e4c | 6 |
| expr_13 | ExprNode | None (ram, 0x328ce0, 8), (stack, 0xffffffffffffffe8, 8), (unique, 0x1000002c,... | — | — |
| stmt_14 | StmtNode | assignment | 0x441e4c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x441e4c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x9be568, 8) | — | — |
| stmt_18 | StmtNode | call | 0x441e54 | 9 |
| expr_19 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_20 | StmtNode | return | 0x441e60 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441e2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x441e34 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x10000024, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 2 | 0x441e34 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x20, 4) | inferred |
| 3 | 0x441e34 | (unique, 0x10000024, 8) = copy((const, 0x8393c6, 8)) | (unique, 0x10000024, 8) | (const, 0x8393c6, 8) | inferred |
| 4 | 0x441e38 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x441e38 | if ((unique, 0x31300, 1)) goto (ram, 0x441e58, 1) |  | (ram, 0x441e58, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x441e4c | (ram, 0x328ce0, 8)((stack, 0xffffffffffffffe8, 8), (unique, 0x1000002c, 8), (const, 0x182, 4)) |  | (ram, 0x328ce0, 8), (stack, 0xffffffffffffffe8, 8), (unique, 0x1000... | inferred |
| 7 | 0x441e4c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x441e4c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 9 | 0x441e54 | (ram, 0x329050, 8)((stack, 0xffffffffffffffe8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 10 | 0x441e60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x441e14\n0x441e38"]
    BB1["Block 1\n0x441e3c\n0x441e54"]
    BB2["Block 2\n0x441e58\n0x441e60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441e14 | 0x441e38 | 0 | 2 |
| 1 | 0x441e3c | 0x441e54 | 1 | 1 |
| 2 | 0x441e58 | 0x441e60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x441e14\n0x441e3b"]
    BB1["Block 1\n0x441e3c\n0x441e57"]
    BB2["Block 2\n0x441e58\n0x441e63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441e14 | 0x441e3b | 10 |
| 1 | 0x441e3c | 0x441e57 | 7 |
| 2 | 0x441e58 | 0x441e63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WriteCloudInfo["WriteCloudInfo"]
    OS_FileOpen_callee["OS_FileOpen"]
    WriteCloudInfo -->|"call"| OS_FileOpen_callee
    OS_FileWrite_callee["OS_FileWrite"]
    WriteCloudInfo -->|"call"| OS_FileWrite_callee
    OS_FileClose_callee["OS_FileClose"]
    WriteCloudInfo -->|"call"| OS_FileClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x441e34` | No | Yes | OS_FileOpen |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x441e4c` | No | Yes | OS_FileWrite |
| `OS_FileClose` | `—` | `0x329050` | `0x441e54` | No | Yes | OS_FileClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e2a8` | — | — | INDIRECTION | No | Yes |
| `0x8a5d48` | — | — | DATA | No | Yes |
