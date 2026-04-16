# Function: `OS_MovieClearText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420734` |
| **Signature** | `void OS_MovieClearText(bool isSubtitle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x420734` .. `0x42075b` |

## Function Metadata

**Comment:**

ANDMovie.cpp:73
DWARF DIE: 23c8b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420734
 * Signature: void OS_MovieClearText(bool isSubtitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* ANDMovie.cpp:73
   DWARF DIE: 23c8b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_MovieClearText(bool isSubtitle)

{
  JNIEnv_conflict *this;
  
                    /* Begin: inline void AND_MovieClearText(bool isSubtitle)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_MovieClearText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42073c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x42073c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42073c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x420758` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 4 | `0x420758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x420758` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x420758` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 7 | `0x420758` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x420758` | **COPY** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isSubtitle | (register, 0x4000, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 8 | 24 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isSubtitle | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420734 | — |
| stmt_0 | StmtNode | call | 0x42073c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42073c | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42073c | 2 |
| expr_5 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x420758 | 3 |
| expr_7 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_8 | StmtNode | return | 0x420758 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x420758 | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x420758 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x420758 | 7 |
| expr_15 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x420758 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42073c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x42073c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x42073c | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x8, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x8, 4) | inferred |
| 3 | 0x420758 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd640, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 4 | 0x420758 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x420758 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x18, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x18, 4) | inferred |
| 6 | 0x420758 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 7 | 0x420758 | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x18, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x18, 4) | inferred |
| 8 | 0x420758 | (ram, 0x9bd640, 8) = copy((ram, 0x9bd640, 8)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420734\n0x420758"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420734 | 0x420758 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420734\n0x42075b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420734 | 0x42075b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isSubtitle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MovieClearText["OS_MovieClearText"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MovieClearText -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MovieClearText -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42073c` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x420758` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d220` | — | — | INDIRECTION | No | Yes |
| `0x8a1958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_MovieClearText | — | WRITE | Yes | Yes |
