# Function: `OS_ScreenSetWakeLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fcf8` |
| **Signature** | `void OS_ScreenSetWakeLock(bool enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x41fcf8` .. `0x41fd53` |

## Function Metadata

**Comment:**

ANDMain.cpp:518
DWARF DIE: 23b673
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fcf8
 * Signature: void OS_ScreenSetWakeLock(bool enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint | uint
 */

/* ANDMain.cpp:518
   DWARF DIE: 23b673
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ScreenSetWakeLock(bool enabled)

{
  uint uVar1;
  JNIEnv_conflict *this;
  
  uVar1 = enabled & 1;
  if (uVar1 == curWakeLock) {
    return;
  }
  curWakeLock = SUB41(uVar1,0);
                    /* Begin: inline void AND_ScreenSetWakeLock(bool enabled)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_ScreenSetWakeLock,(ulong)uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fd0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1 | `0x41fd0c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x41fd14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 3 | `0x41fd14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x95dc68, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x41fd18` | **CBRANCH** | `` | `(ram, 0x41fd28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41fd24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x41fd24` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 7 | `0x41fd24` | **COPY** | `(ram, 0x95dc68, 1)` | `(ram, 0x95dc68, 1)` | Direct copy/assignment of a value |
| 8 | `0x41fd24` | **COPY** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8)` | Direct copy/assignment of a value |
| 9 | `0x41fd28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x41fd2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 11 | `0x41fd2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41fd2c` | **INDIRECT** | `(ram, 0x95dc68, 1)` | `(unique, 0x74700, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41fd2c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41fd48` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x41fd50` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 16 | `0x41fd50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x41fd50` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41fd50` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 19 | `0x41fd50` | **INDIRECT** | `(ram, 0x95dc68, 1)` | `(ram, 0x95dc68, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41fd50` | **COPY** | `(ram, 0x95dc68, 1)` | `(ram, 0x95dc68, 1)` | Direct copy/assignment of a value |
| 21 | `0x41fd50` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41fd50` | **COPY** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 96 | 96 | 0 |
| this | (register, 0x4000, 8) | ? | — | 50 | 69 | 19 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 19 | 76 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fcf8 | — |
| block_1 | BlockNode | B1 | 0x41fd28 | — |
| block_2 | BlockNode | B2 | 0x41fd1c | — |
| stmt_0 | StmtNode | assignment | 0x41fd0c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41fd0c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41fd14 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fd14 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (ram, 0x95dc68, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x41fd18 | 4 |
| expr_9 | ExprNode | None (ram, 0x41fd28, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x41fd24 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41fd24 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41fd24 | 7 |
| expr_15 | ExprNode | (ram, 0x95dc68, 1) (ram, 0x95dc68, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fd24 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fd28 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x41fd2c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41fd2c | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41fd2c | 12 |
| expr_25 | ExprNode | (ram, 0x95dc68, 1) (unique, 0x74700, 1), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41fd2c | 13 |
| expr_27 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41fd48 | 14 |
| expr_29 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | call | 0x41fd50 | 15 |
| expr_31 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_32 | StmtNode | return | 0x41fd50 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fd50 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41fd50 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41fd50 | 19 |
| expr_39 | ExprNode | (ram, 0x95dc68, 1) (ram, 0x95dc68, 1), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41fd50 | 20 |
| expr_41 | ExprNode | (ram, 0x95dc68, 1) (ram, 0x95dc68, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x41fd50 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41fd50 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fd0c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x41fd0c | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 2 | 0x41fd14 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4048, 4) | inferred |
| 3 | 0x41fd14 | (register, 0x4048, 4) = int_zext((ram, 0x95dc68, 1)) | (register, 0x4048, 4) | (ram, 0x95dc68, 1) | inferred |
| 4 | 0x41fd18 | if ((register, 0x108, 1)) goto (ram, 0x41fd28, 1) |  | (ram, 0x41fd28, 1), (register, 0x108, 1) | inferred |
| 5 | 0x41fd24 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x41fd24 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 7 | 0x41fd24 | (ram, 0x95dc68, 1) = copy((ram, 0x95dc68, 1)) | (ram, 0x95dc68, 1) | (ram, 0x95dc68, 1) | inferred |
| 8 | 0x41fd24 | (ram, 0x9bd690, 8) = copy((ram, 0x9bd690, 8)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8) | inferred |
| 9 | 0x41fd28 | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x41fd2c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 11 | 0x41fd2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x32, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x32, 4) | inferred |
| 12 | 0x41fd2c | (ram, 0x95dc68, 1) = indirect((unique, 0x74700, 1), (const, 0x32, 4)) | (ram, 0x95dc68, 1) | (unique, 0x74700, 1), (const, 0x32, 4) | inferred |
| 13 | 0x41fd2c | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x32, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x32, 4) | inferred |
| 14 | 0x41fd48 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x41fd50 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd690, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 16 | 0x41fd50 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x41fd50 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 18 | 0x41fd50 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 19 | 0x41fd50 | (ram, 0x95dc68, 1) = indirect((ram, 0x95dc68, 1), (const, 0x45, 4)) | (ram, 0x95dc68, 1) | (ram, 0x95dc68, 1), (const, 0x45, 4) | inferred |
| 20 | 0x41fd50 | (ram, 0x95dc68, 1) = copy((ram, 0x95dc68, 1)) | (ram, 0x95dc68, 1) | (ram, 0x95dc68, 1) | inferred |
| 21 | 0x41fd50 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x45, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x45, 4) | inferred |
| 22 | 0x41fd50 | (ram, 0x9bd690, 8) = copy((ram, 0x9bd690, 8)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41fcf8\n0x41fd18"]
    BB1["Block 1\n0x41fd28\n0x41fd50"]
    BB2["Block 2\n0x41fd1c\n0x41fd24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fcf8 | 0x41fd18 | 0 | 2 |
| 1 | 0x41fd28 | 0x41fd50 | 1 | 0 |
| 2 | 0x41fd1c | 0x41fd24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41fcf8\n0x41fd1b"]
    BB1["Block 1\n0x41fd1c\n0x41fd27"]
    BB2["Block 2\n0x41fd28\n0x41fd53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fcf8 | 0x41fd1b | 9 |
| 1 | 0x41fd1c | 0x41fd27 | 3 |
| 2 | 0x41fd28 | 0x41fd53 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenSetWakeLock["OS_ScreenSetWakeLock"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ScreenSetWakeLock -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_ScreenSetWakeLock -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41fd2c` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x41fd50` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d188` | — | — | INDIRECTION | No | Yes |
| `0x8a16a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_ScreenSetWakeLock | — | WRITE | Yes | Yes |
