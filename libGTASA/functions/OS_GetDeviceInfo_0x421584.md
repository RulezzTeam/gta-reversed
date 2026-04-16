# Function: `OS_GetDeviceInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421584` |
| **Signature** | `int OS_GetDeviceInfo(int index)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x421584` .. `0x4215bb` |

## Function Metadata

**Comment:**

ANDSystem.cpp:121
DWARF DIE: 23d5c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421584
 * Signature: int OS_GetDeviceInfo(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: int | int
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* ANDSystem.cpp:121
   DWARF DIE: 23d5c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_GetDeviceInfo(int index)

{
  jint jVar1;
  JNIEnv_conflict *this;
  
                    /* Begin: inline int AND_GetDeviceInfo(int index)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_GetDeviceInfo,(ulong)(uint)index);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421590` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000012, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x421590` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x421594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x421594` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x421594` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4215b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 6 | `0x4215b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x4215b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 8 | `0x4215b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4215b8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 10 | `0x4215b8` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4215b8` | **COPY** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8)` | Direct copy/assignment of a value |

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
| index | (register, 0x4000, 4) | ? | — | 84 | 84 | 0 |
| jVar1 | (register, 0x4000, 4) | ? | — | 37 | 55 | 18 |
| this | (register, 0x4000, 8) | ? | — | 18 | 37 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| index | int | (register, 0x4000, 4) |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421584 | — |
| stmt_0 | StmtNode | assignment | 0x421590 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000012, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x421590 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x421594 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x421594 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x421594 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4215b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_12 | StmtNode | return | 0x4215b8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4215b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4215b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4215b8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4215b8 | 10 |
| expr_21 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4215b8 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421590 | (register, 0x4098, 8) = int_zext((unique, 0x10000012, 4)) | (register, 0x4098, 8) | (unique, 0x10000012, 4) | inferred |
| 1 | 0x421590 | (unique, 0x10000012, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x421594 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x421594 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 4 | 0x421594 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x12, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x12, 4) | inferred |
| 5 | 0x4215b8 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5c8, 8), (register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 6 | 0x4215b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x4215b8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x4215b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 9 | 0x4215b8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 10 | 0x4215b8 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x25, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x25, 4) | inferred |
| 11 | 0x4215b8 | (ram, 0x9bd5c8, 8) = copy((ram, 0x9bd5c8, 8)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421584\n0x4215b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421584 | 0x4215b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421584\n0x4215bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421584 | 0x4215bb | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GetDeviceInfo["OS_GetDeviceInfo"]
    OS_GetDeviceInfo_caller["OS_GetDeviceInfo"]
    OS_GetDeviceInfo_caller --> OS_GetDeviceInfo
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_GetDeviceInfo -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_GetDeviceInfo -->|"call"| CallIntMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_GetDeviceInfo` | `—` | `0x31d040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x421594` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x4215b8` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f8d0` | — | — | DATA | No | Yes |
| `0x31d04c` | OS_GetDeviceInfo | — | COMPUTED_CALL | Yes | Yes |
| `0x86d298` | — | — | INDIRECTION | No | Yes |
| `0x8a1b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_GetDeviceInfo | — | WRITE | Yes | Yes |
