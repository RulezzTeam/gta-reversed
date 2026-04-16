# Function: `OS_MovieStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420580` |
| **Signature** | `void OS_MovieStop(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x420580` .. `0x4205a7` |

## Function Metadata

**Comment:**

ANDMovie.cpp:54
DWARF DIE: 23c524
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420580
 * Signature: void OS_MovieStop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMovie.cpp:54
   DWARF DIE: 23c524
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_MovieStop(void)

{
  JNIEnv_conflict *this;
  
                    /* Begin: inline void AND_StopMovie(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_StopMovie);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x420588` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x420588` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4205a4` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 4 | `0x4205a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x4205a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4205a4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4205a4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4205a4` | **COPY** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 8 | 24 | 16 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420580 | — |
| stmt_0 | StmtNode | call | 0x420588 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x420588 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x420588 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4205a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_8 | StmtNode | return | 0x4205a4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4205a4 | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4205a4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4205a4 | 7 |
| expr_15 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4205a4 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x420588 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x420588 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x420588 | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x8, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x8, 4) | inferred |
| 3 | 0x4205a4 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd590, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 4 | 0x4205a4 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x4205a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x18, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x18, 4) | inferred |
| 6 | 0x4205a4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 7 | 0x4205a4 | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x18, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x18, 4) | inferred |
| 8 | 0x4205a4 | (ram, 0x9bd590, 8) = copy((ram, 0x9bd590, 8)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420580\n0x4205a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420580 | 0x4205a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420580\n0x4205a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420580 | 0x4205a7 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MovieStop["OS_MovieStop"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_MovieStop -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_MovieStop -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x420588` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4205a4` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1f0` | — | — | INDIRECTION | No | Yes |
| `0x8a1888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_MovieStop | — | WRITE | Yes | Yes |
