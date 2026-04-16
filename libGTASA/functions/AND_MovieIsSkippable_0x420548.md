# Function: `AND_MovieIsSkippable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420548` |
| **Signature** | `void AND_MovieIsSkippable(bool bSkippable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x420548` .. `0x42057f` |

## Function Metadata

**Comment:**

war_media.cpp:294
DWARF DIE: 23c4bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420548
 * Signature: void AND_MovieIsSkippable(bool bSkippable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: bool | bool
 */

/* war_media.cpp:294
   DWARF DIE: 23c4bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_MovieIsSkippable(bool bSkippable)

{
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_MovieIsSkippable,(ulong)(bSkippable & 1));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x420558` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x420558` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x420574` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x420574` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x420574` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x42057c` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 7 | `0x42057c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x42057c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42057c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 10 | `0x42057c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42057c` | **COPY** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 18 | 38 | 20 |
| bSkippable | (register, 0x4000, 1) | ? | — | 66 | 66 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSkippable | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420548 | — |
| stmt_0 | StmtNode | call | 0x420558 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x420558 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x420558 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x420574 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x420574 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x420574 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x42057c | 6 |
| expr_13 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_14 | StmtNode | return | 0x42057c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x42057c | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42057c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42057c | 10 |
| expr_21 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42057c | 11 |
| expr_23 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x420558 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x420558 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x420558 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x12, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x12, 4) | inferred |
| 3 | 0x420574 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 4 | 0x420574 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x420574 | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 6 | 0x42057c | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd598, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 7 | 0x42057c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x42057c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x26, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x26, 4) | inferred |
| 9 | 0x42057c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 10 | 0x42057c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x26, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x26, 4) | inferred |
| 11 | 0x42057c | (ram, 0x9bd598, 8) = copy((ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420548\n0x42057c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420548 | 0x42057c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420548\n0x42057f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420548 | 0x42057f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSkippable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_MovieIsSkippable["AND_MovieIsSkippable"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_MovieIsSkippable -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_MovieIsSkippable -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x420558` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x42057c` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1e8` | — | — | INDIRECTION | No | Yes |
| `0x8a1868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_MovieIsSkippable | — | WRITE | Yes | Yes |
