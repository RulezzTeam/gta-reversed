# Function: `AND_VibratePhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433568` |
| **Signature** | `void AND_VibratePhone(int length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x433568` .. `0x43359f` |

## Function Metadata

**Comment:**

war_media.cpp:534
DWARF DIE: 24fab3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433568
 * Signature: void AND_VibratePhone(int length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: int | int
 */

/* war_media.cpp:534
   DWARF DIE: 24fab3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_VibratePhone(int length)

{
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_ConvertToBitmap,(ulong)(uint)length);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x433574` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000012, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x433574` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x433578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x433578` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x433578` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43359c` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 6 | `0x43359c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x43359c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43359c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 9 | `0x43359c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43359c` | **COPY** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 37 | 19 |
| length | (register, 0x4000, 4) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| length | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433568 | — |
| stmt_0 | StmtNode | assignment | 0x433574 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000012, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x433574 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x433578 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x433578 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x433578 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | call | 0x43359c | 5 |
| expr_11 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_12 | StmtNode | return | 0x43359c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43359c | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43359c | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43359c | 9 |
| expr_19 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43359c | 10 |
| expr_21 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x433574 | (register, 0x4098, 8) = int_zext((unique, 0x10000012, 4)) | (register, 0x4098, 8) | (unique, 0x10000012, 4) | inferred |
| 1 | 0x433574 | (unique, 0x10000012, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x433578 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x433578 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 4 | 0x433578 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x12, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x12, 4) | inferred |
| 5 | 0x43359c | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6d0, 8), (register, 0x4098, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 6 | 0x43359c | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x43359c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 8 | 0x43359c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 9 | 0x43359c | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x25, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x25, 4) | inferred |
| 10 | 0x43359c | (ram, 0x9bd6d0, 8) = copy((ram, 0x9bd6d0, 8)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433568\n0x43359c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433568 | 0x43359c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433568\n0x43359f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433568 | 0x43359f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | length | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_VibratePhone["AND_VibratePhone"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_VibratePhone -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_VibratePhone -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x433578` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x43359c` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc88` | — | — | INDIRECTION | No | Yes |
| `0x8a4530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_VibratePhone | — | WRITE | Yes | Yes |
