# Function: `OS_ScreenGetInches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4333d8` |
| **Signature** | `float OS_ScreenGetInches(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4333d8` .. `0x4333ff` |

## Function Metadata

**Comment:**

war_media.cpp:467
DWARF DIE: 24f750
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4333d8
 * Signature: float OS_ScreenGetInches(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallFloatMethod @ 0x3237f0 | _JNIEnv
 * TYPE: typedef jfloat float | typedef jfloat float
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:467
   DWARF DIE: 24f750
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float OS_ScreenGetInches(void)

{
  JNIEnv_conflict *this;
  jfloat jVar1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallFloatMethod(this,s_event_globalThiz,s_getScreenWidthInches);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4333e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4333e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4333e0` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4333fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 4 | `0x4333fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 5 | `0x4333fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4333fc` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4333fc` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4333fc` | **COPY** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8)` | Direct copy/assignment of a value |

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
| jVar1 | (register, 0x5000, 4) | ? | — | 24 | 25 | 1 |
| this | (register, 0x4000, 8) | ? | — | 8 | 24 | 16 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jfloat float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4333d8 | — |
| stmt_0 | StmtNode | call | 0x4333e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4333e0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4333e0 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4333fc | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_8 | StmtNode | return | 0x4333fc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4333fc | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4333fc | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4333fc | 7 |
| expr_15 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4333fc | 8 |
| expr_17 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4333e0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4333e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x4333e0 | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x8, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x8, 4) | inferred |
| 3 | 0x4333fc | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd680, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 4 | 0x4333fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 5 | 0x4333fc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x18, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x18, 4) | inferred |
| 6 | 0x4333fc | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 7 | 0x4333fc | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x18, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x18, 4) | inferred |
| 8 | 0x4333fc | (ram, 0x9bd680, 8) = copy((ram, 0x9bd680, 8)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4333d8\n0x4333fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4333d8 | 0x4333fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4333d8\n0x4333ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4333d8 | 0x4333ff | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenGetInches["OS_ScreenGetInches"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ScreenGetInches -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    OS_ScreenGetInches -->|"call"| CallFloatMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4333e0` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x4333fc` | No | Yes | CallFloatMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc40` | — | — | INDIRECTION | No | Yes |
| `0x8a4428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ScreenGetInches | — | WRITE | Yes | Yes |
