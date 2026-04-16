# Function: `AND_VibratePhoneEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4335a0` |
| **Signature** | `void AND_VibratePhoneEffect(int effect)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4335a0` .. `0x4335d7` |

## Function Metadata

**Comment:**

war_media.cpp:539
DWARF DIE: 24fb17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4335a0
 * Signature: void AND_VibratePhoneEffect(int effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: int | int
 */

/* war_media.cpp:539
   DWARF DIE: 24fb17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_VibratePhoneEffect(int effect)

{
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_VibratePhoneEffect,(ulong)(uint)effect);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4335ac` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000012, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4335ac` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x4335b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x4335b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4335b0` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4335d4` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 6 | `0x4335d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4335d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4335d4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4335d4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4335d4` | **COPY** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8)` | Direct copy/assignment of a value |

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
| effect | (register, 0x4000, 4) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4335a0 | — |
| stmt_0 | StmtNode | assignment | 0x4335ac | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000012, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4335ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4335b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4335b0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4335b0 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4335d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_12 | StmtNode | return | 0x4335d4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4335d4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4335d4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4335d4 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4335d4 | 10 |
| expr_21 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4335ac | (register, 0x4098, 8) = int_zext((unique, 0x10000012, 4)) | (register, 0x4098, 8) | (unique, 0x10000012, 4) | inferred |
| 1 | 0x4335ac | (unique, 0x10000012, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x4335b0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x4335b0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12, 4) | inferred |
| 4 | 0x4335b0 | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x12, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x12, 4) | inferred |
| 5 | 0x4335d4 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6e0, 8), (register, 0x4098, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 6 | 0x4335d4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4335d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 8 | 0x4335d4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 9 | 0x4335d4 | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x25, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x25, 4) | inferred |
| 10 | 0x4335d4 | (ram, 0x9bd6e0, 8) = copy((ram, 0x9bd6e0, 8)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4335a0\n0x4335d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4335a0 | 0x4335d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4335a0\n0x4335d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4335a0 | 0x4335d7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_VibratePhoneEffect["AND_VibratePhoneEffect"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_VibratePhoneEffect -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_VibratePhoneEffect -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4335b0` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4335d4` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc90` | — | — | INDIRECTION | No | Yes |
| `0x8a4550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_VibratePhoneEffect | — | WRITE | Yes | Yes |
