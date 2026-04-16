# Function: `WarGamepad_GetGamepadAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d698` |
| **Signature** | `float WarGamepad_GetGamepadAxis(int padId, int axisID)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x41d698` .. `0x41d6d7` |

## Function Metadata

**Comment:**

war_gamepad.cpp:71
DWARF DIE: 2398ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d698
 * Signature: float WarGamepad_GetGamepadAxis(int padId, int axisID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallFloatMethod @ 0x3237f0 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jfloat float | typedef jfloat float
 * TYPE: int | int
 */

/* war_gamepad.cpp:71
   DWARF DIE: 2398ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float WarGamepad_GetGamepadAxis(int padId,int axisID)

{
  JNIEnv_conflict *this;
  jfloat jVar1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallFloatMethod
                    (this,s_event_globalThiz,s_getGamepadAxis,(ulong)(uint)padId,(ulong)(uint)axisID
                    );
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d6a4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000012, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x41d6a4` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x41d6a8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000016, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x41d6a8` | **CAST** | `(unique, 0x10000016, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x41d6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x41d6ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41d6ac` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41d6d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 8 | `0x41d6d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 9 | `0x41d6d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41d6d4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 11 | `0x41d6d4` | **INDIRECT** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41d6d4` | **COPY** | `(ram, 0x9bd568, 8)` | `(ram, 0x9bd568, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 22 | 46 | 24 |
| jVar1 | (register, 0x5000, 4) | ? | — | 46 | 47 | 1 |
| padId | (register, 0x4000, 4) | ? | — | 99 | 99 | 0 |
| axisID | (register, 0x4008, 4) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padId | int | 1 |
| axisID | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jfloat float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d698 | — |
| stmt_0 | StmtNode | assignment | 0x41d6a4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000012, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d6a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41d6a8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000016, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41d6a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x41d6ac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41d6ac | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d6ac | 6 |
| expr_13 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | call | 0x41d6d4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_16 | StmtNode | return | 0x41d6d4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41d6d4 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41d6d4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41d6d4 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41d6d4 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd568, 8) (ram, 0x9bd568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d6a4 | (register, 0x4098, 8) = int_zext((unique, 0x10000012, 4)) | (register, 0x4098, 8) | (unique, 0x10000012, 4) | inferred |
| 1 | 0x41d6a4 | (unique, 0x10000012, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000012, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x41d6a8 | (register, 0x40a0, 8) = int_zext((unique, 0x10000016, 4)) | (register, 0x40a0, 8) | (unique, 0x10000016, 4) | inferred |
| 3 | 0x41d6a8 | (unique, 0x10000016, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000016, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x41d6ac | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x41d6ac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x16, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x16, 4) | inferred |
| 6 | 0x41d6ac | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x16, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x16, 4) | inferred |
| 7 | 0x41d6d4 | (register, 0x5000, 4) = (ram, 0x3237f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd568, 8), (register, 0x40a0, 8), (register, 0x4098, 8)) | (register, 0x5000, 4) | (ram, 0x3237f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 8 | 0x41d6d4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x41d6d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x41d6d4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 11 | 0x41d6d4 | (ram, 0x9bd568, 8) = indirect((ram, 0x9bd568, 8), (const, 0x2e, 4)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x41d6d4 | (ram, 0x9bd568, 8) = copy((ram, 0x9bd568, 8)) | (ram, 0x9bd568, 8) | (ram, 0x9bd568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d698\n0x41d6d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d698 | 0x41d6d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d698\n0x41d6d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d698 | 0x41d6d7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padId | int |
| parameter | axisID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x3237f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    WarGamepad_GetGamepadAxis["WarGamepad_GetGamepadAxis"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGamepad_GetGamepadAxis -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallFloatMethod_callee["CallFloatMethod"]
    WarGamepad_GetGamepadAxis -->|"call"| CallFloatMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41d6ac` | No | No |  |
| `CallFloatMethod` | `_JNIEnv` | `0x3237f0` | `0x41d6d4` | No | Yes | CallFloatMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cfa8` | — | — | INDIRECTION | No | Yes |
| `0x8a0f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarGamepad_GetGamepadAxis | — | WRITE | Yes | Yes |
