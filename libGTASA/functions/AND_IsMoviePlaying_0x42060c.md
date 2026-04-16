# Function: `AND_IsMoviePlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42060c` |
| **Signature** | `int AND_IsMoviePlaying(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x42060c` .. `0x420633` |

## Function Metadata

**Comment:**

war_media.cpp:306
DWARF DIE: 23c664
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42060c
 * Signature: int AND_IsMoviePlaying(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jint int32_t | typedef jint int32_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:306
   DWARF DIE: 23c664
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int AND_IsMoviePlaying(void)

{
  jint jVar1;
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: int ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_IsMoviePlaying);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x420614` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x420614` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x420630` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 4 | `0x420630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x420630` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x420630` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x420630` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 8 | `0x420630` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x420630` | **COPY** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8)` | Direct copy/assignment of a value |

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
| jVar1 | (register, 0x4000, 4) | ? | — | 24 | 31 | 7 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42060c | — |
| stmt_0 | StmtNode | call | 0x420614 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x420614 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x420614 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x420630 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_8 | StmtNode | return | 0x420630 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x420630 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x420630 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x420630 | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x420630 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x420630 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x420614 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x420614 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x420614 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x8, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x8, 4) | inferred |
| 3 | 0x420630 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5a0, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 4 | 0x420630 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x420630 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x420630 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x18, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x18, 4) | inferred |
| 7 | 0x420630 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 8 | 0x420630 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x18, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x18, 4) | inferred |
| 9 | 0x420630 | (ram, 0x9bd5a0, 8) = copy((ram, 0x9bd5a0, 8)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42060c\n0x420630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42060c | 0x420630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42060c\n0x420633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42060c | 0x420633 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_IsMoviePlaying["AND_IsMoviePlaying"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_IsMoviePlaying -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    AND_IsMoviePlaying -->|"call"| CallIntMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x420614` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x420630` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d208` | — | — | INDIRECTION | No | Yes |
| `0x8a18e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | AND_IsMoviePlaying | — | WRITE | Yes | Yes |
