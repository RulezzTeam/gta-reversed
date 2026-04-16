# Function: `SaveUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bd20` |
| **Signature** | `void SaveUsage(OSFile statsFile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x46bd20` .. `0x46bdcf` |

## Function Metadata

**Comment:**

Telemetry.cpp:411
DWARF DIE: 2f7aa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bd20
 * Signature: void SaveUsage(OSFile statsFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileWrite @ 0x328ce0 | (global)
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* Telemetry.cpp:411
   DWARF DIE: 2f7aa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SaveUsage(OSFile statsFile)

{
  timeval local_30;
  
                    /* Unresolved local var: longlong curTime@[???] */
  OS_FileWrite(statsFile,"Usage",6);
                    /* Begin: inline longlong getUnixTime(void)
                       Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  local_30.tv_sec = local_30.tv_sec * 1000;
  OS_FileWrite(statsFile,&local_30,8);
  OS_FileWrite(statsFile,&firstStartTime,8);
  OS_FileWrite(statsFile,&currentDayindex,4);
  OS_FileWrite(statsFile,DailyUse,0x78);
  OS_FileWrite(statsFile,TimeInBackground,0x78);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bd20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46bd20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46bd40` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000047, 8), (...` | Direct function call |
| 3 | `0x46bd40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46bd40` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x83b9bd, 8)` | Direct copy/assignment of a value |
| 5 | `0x46bd4c` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 6 | `0x46bd4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46bd60` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 8 | `0x46bd6c` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 9 | `0x46bd6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46bd80` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000004f, 8), (...` | Direct function call |
| 11 | `0x46bd80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46bd80` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x9bf118, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x46bd94` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8), (...` | Direct function call |
| 14 | `0x46bd94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46bd94` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x9d0bec, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x46bda8` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8), (...` | Direct function call |
| 17 | `0x46bda8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46bda8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x9d0afc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46bdbc` | **CALL** | `` | `(ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8), (...` | Direct function call |
| 20 | `0x46bdbc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46bdbc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x9d0b74, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46bdcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (register, 0x4040, 8) | ? | — | 39 | 218 | 179 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 216 | 216 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 216 | 217 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 39 | 217 | 178 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 218 | 219 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 219 | 220 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 220 | 221 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 221 | 222 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 222 | 222 | 0 |
| statsFile | (register, 0x4000, 8) | ? | — | 29 | 76 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| statsFile | typedef OSFile void * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bd20 | — |
| stmt_0 | StmtNode | assignment | 0x46bd20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46bd20 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x46bd40 | 2 |
| expr_5 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000047, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x46bd40 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46bd40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (const, 0x83b9bd, 8) | — | — |
| stmt_10 | StmtNode | call | 0x46bd4c | 5 |
| expr_11 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46bd4c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46bd60 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x46bd6c | 8 |
| expr_17 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x46bd6c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | call | 0x46bd80 | 10 |
| expr_21 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000004f, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x46bd80 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46bd80 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x9bf118, 8) | — | — |
| stmt_26 | StmtNode | call | 0x46bd94 | 13 |
| expr_27 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8), (con... | — | — |
| stmt_28 | StmtNode | assignment | 0x46bd94 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46bd94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x9d0bec, 8) | — | — |
| stmt_32 | StmtNode | call | 0x46bda8 | 16 |
| expr_33 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x46bda8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46bda8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x9d0afc, 8) | — | — |
| stmt_38 | StmtNode | call | 0x46bdbc | 19 |
| expr_39 | ExprNode | None (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8), (con... | — | — |
| stmt_40 | StmtNode | assignment | 0x46bdbc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46bdbc | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x9d0b74, 8) | — | — |
| stmt_44 | StmtNode | return | 0x46bdcc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bd20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x46bd20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x46bd40 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0x6, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000047, 8),... | inferred |
| 3 | 0x46bd40 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x46bd40 | (unique, 0x10000047, 8) = copy((const, 0x83b9bd, 8)) | (unique, 0x10000047, 8) | (const, 0x83b9bd, 8) | inferred |
| 5 | 0x46bd4c | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x46bd4c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | inferred |
| 7 | 0x46bd60 | (register, 0x4040, 8) = int_mult((stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3e8, 8) | inferred |
| 8 | 0x46bd6c | (ram, 0x328ce0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x8, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 9 | 0x46bd6c | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x2c, 4) | inferred |
| 10 | 0x46bd80 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x1000004f, 8), (const, 0x8, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000004f, 8),... | inferred |
| 11 | 0x46bd80 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x33, 4) | inferred |
| 12 | 0x46bd80 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x9bf118, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x9bf118, 8) | inferred |
| 13 | 0x46bd94 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x10000067, 8), (const, 0x4, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8),... | inferred |
| 14 | 0x46bd94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x46bd94 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0bec, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x9d0bec, 8) | inferred |
| 16 | 0x46bda8 | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x10000057, 8), (const, 0x78, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8),... | inferred |
| 17 | 0x46bda8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x43, 4) | inferred |
| 18 | 0x46bda8 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0afc, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x9d0afc, 8) | inferred |
| 19 | 0x46bdbc | (ram, 0x328ce0, 8)((register, 0x4000, 8), (unique, 0x1000005f, 8), (const, 0x78, 4)) |  | (ram, 0x328ce0, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8),... | inferred |
| 20 | 0x46bdbc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4c, 4) | inferred |
| 21 | 0x46bdbc | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0b74, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x9d0b74, 8) | inferred |
| 22 | 0x46bdcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bd20\n0x46bdcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bd20 | 0x46bdcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bd20\n0x46bdcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bd20 | 0x46bdcf | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | statsFile | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| call_arg | callee: (ram, 0x328ce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveUsage["SaveUsage"]
    OS_FileWrite_callee["OS_FileWrite"]
    SaveUsage -->|"call"| OS_FileWrite_callee
    gettimeofday_callee["gettimeofday"]
    SaveUsage -->|"call"| gettimeofday_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveUsage -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveUsage -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveUsage -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveUsage -->|"call"| OS_FileWrite_callee
    OS_FileWrite_callee["OS_FileWrite"]
    SaveUsage -->|"call"| OS_FileWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bd40` | No | Yes | OS_FileWrite |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x46bd4c` | No | Yes | gettimeofday |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bd6c` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bd80` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bd94` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bda8` | No | Yes | OS_FileWrite |
| `OS_FileWrite` | `—` | `0x328ce0` | `0x46bdbc` | No | Yes | OS_FileWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f130` | — | — | INDIRECTION | No | Yes |
| `0x8a9978` | — | — | DATA | No | Yes |
