# Function: `AND_ScreenSetWakeLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fd54` |
| **Signature** | `void AND_ScreenSetWakeLock(bool enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x41fd54` .. `0x41fd8b` |

## Function Metadata

**Comment:**

war_media.cpp:505
DWARF DIE: 23b6e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fd54
 * Signature: void AND_ScreenSetWakeLock(bool enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_media.cpp:505
   DWARF DIE: 23b6e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_ScreenSetWakeLock(bool enabled)

{
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_ScreenSetWakeLock,(ulong)(enabled & 1));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fd64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41fd64` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41fd64` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41fd80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x41fd80` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x41fd80` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x41fd88` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 7 | `0x41fd88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x41fd88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41fd88` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 10 | `0x41fd88` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41fd88` | **COPY** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 18 | 38 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fd54 | — |
| stmt_0 | StmtNode | call | 0x41fd64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41fd64 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41fd64 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fd80 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41fd80 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41fd80 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x41fd88 | 6 |
| expr_13 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_14 | StmtNode | return | 0x41fd88 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fd88 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fd88 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41fd88 | 10 |
| expr_21 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41fd88 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fd64 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41fd64 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x41fd64 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x12, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x12, 4) | inferred |
| 3 | 0x41fd80 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 4 | 0x41fd80 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x41fd80 | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 6 | 0x41fd88 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd690, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 7 | 0x41fd88 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x41fd88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x26, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x26, 4) | inferred |
| 9 | 0x41fd88 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 10 | 0x41fd88 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x26, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x26, 4) | inferred |
| 11 | 0x41fd88 | (ram, 0x9bd690, 8) = copy((ram, 0x9bd690, 8)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41fd54\n0x41fd88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fd54 | 0x41fd88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41fd54\n0x41fd8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fd54 | 0x41fd8b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_ScreenSetWakeLock["AND_ScreenSetWakeLock"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_ScreenSetWakeLock -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_ScreenSetWakeLock -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41fd64` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x41fd88` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d190` | — | — | INDIRECTION | No | Yes |
| `0x8a16c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_ScreenSetWakeLock | — | WRITE | Yes | Yes |
