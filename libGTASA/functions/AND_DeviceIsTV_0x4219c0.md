# Function: `AND_DeviceIsTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4219c0` |
| **Signature** | `bool AND_DeviceIsTV(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4219c0` .. `0x4219f3` |

## Function Metadata

**Comment:**

war_media.cpp:510
DWARF DIE: 23dc23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4219c0
 * Signature: bool AND_DeviceIsTV(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:510
   DWARF DIE: 23dc23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool AND_DeviceIsTV(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_IsTV);
  return jVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4219c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4219c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4219c8` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4219e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 4 | `0x4219e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4219e0` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4219e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x4219f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x4219f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 9 | `0x4219f0` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 10 | `0x4219f0` | **COPY** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 18 | 10 |
| jVar1 | (register, 0x4000, 1) | ? | — | 18 | 21 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4219c0 | — |
| stmt_0 | StmtNode | call | 0x4219c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4219c8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4219c8 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4219e0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_8 | StmtNode | assignment | 0x4219e0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4219e0 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4219e4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x4219f0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4219f0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4219f0 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4219f0 | 10 |
| expr_21 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4219c8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4219c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x4219c8 | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x8, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x8, 4) | inferred |
| 3 | 0x4219e0 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6c0, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 4 | 0x4219e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 5 | 0x4219e0 | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x12, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x12, 4) | inferred |
| 6 | 0x4219e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4219f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x4219f0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 9 | 0x4219f0 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 10 | 0x4219f0 | (ram, 0x9bd6c0, 8) = copy((ram, 0x9bd6c0, 8)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4219c0\n0x4219f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4219c0 | 0x4219f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4219c0\n0x4219f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4219c0 | 0x4219f3 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_DeviceIsTV["AND_DeviceIsTV"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_DeviceIsTV -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    AND_DeviceIsTV -->|"call"| CallBooleanMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4219c8` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x4219e0` | No | Yes | CallBooleanMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d2d8` | — | — | INDIRECTION | No | Yes |
| `0x8a1c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | AND_DeviceIsTV | — | WRITE | Yes | Yes |
