# Function: `WarGamepad_GetGamepadTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d868` |
| **Signature** | `void WarGamepad_GetGamepadTrack(int padId, int trackId, int * x, int * y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x41d868` .. `0x41d8f7` |

## Function Metadata

**Comment:**

war_gamepad.cpp:78
DWARF DIE: 239b02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d868
 * Signature: void WarGamepad_GetGamepadTrack(int padId, int trackId, int * x, int * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jint int32_t | typedef jint int32_t
 */

/* war_gamepad.cpp:78
   DWARF DIE: 239b02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGamepad_GetGamepadTrack(int padId,int trackId,int *x,int *y)

{
  jint jVar1;
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallIntMethod
                    (this,s_event_globalThiz,s_getGamepadTrack,(ulong)(uint)padId,
                     (ulong)(uint)trackId,0);
  *x = jVar1;
  jVar1 = _JNIEnv::CallIntMethod
                    (this,s_event_globalThiz,s_getGamepadTrack,(ulong)(uint)padId,
                     (ulong)(uint)trackId,1);
  *y = jVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d888` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000001b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x41d888` | **CAST** | `(unique, 0x1000001b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x41d88c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000001f, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x41d88c` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x41d890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x41d890` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41d890` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41d8b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 8 | `0x41d8b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41d8b8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41d8bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4)` | Store value to memory address |
| 11 | `0x41d8bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41d8bc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41d8d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 14 | `0x41d8d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41d8d8` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41d8dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x41d8dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41d8dc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41d8f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x41d8f4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 21 | `0x41d8f4` | **COPY** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| padId | (register, 0x4000, 4) | ? | — | 202 | 202 | 0 |
| trackId | (register, 0x4008, 4) | ? | — | 201 | 201 | 0 |
| x | (register, 0x4010, 8) | ? | — | 56 | 56 | 0 |
| y | (register, 0x4018, 8) | ? | — | 68 | 68 | 0 |
| this | (register, 0x4000, 8) | ? | — | 39 | 66 | 27 |
| jVar1 | (register, 0x4000, 4) | ? | — | 54 | 56 | 2 |
| jVar1 | (register, 0x4000, 4) | ? | — | 66 | 68 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padId | int | 1 |
| trackId | int | 1 |
| x | int * | 1 |
| y | int * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d868 | — |
| stmt_0 | StmtNode | assignment | 0x41d888 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000001b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d888 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41d88c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000001f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41d88c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x41d890 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41d890 | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d890 | 6 |
| expr_13 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | call | 0x41d8b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_16 | StmtNode | assignment | 0x41d8b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41d8b8 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | store | 0x41d8bc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41d8bc | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41d8bc | 12 |
| expr_25 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | call | 0x41d8d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_28 | StmtNode | assignment | 0x41d8d8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41d8d8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | store | 0x41d8dc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41d8dc | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41d8dc | 18 |
| expr_37 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | return | 0x41d8f4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41d8f4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41d8f4 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d888 | (register, 0x40a8, 8) = int_zext((unique, 0x1000001b, 4)) | (register, 0x40a8, 8) | (unique, 0x1000001b, 4) | inferred |
| 1 | 0x41d888 | (unique, 0x1000001b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000001b, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x41d88c | (register, 0x40b0, 8) = int_zext((unique, 0x1000001f, 4)) | (register, 0x40b0, 8) | (unique, 0x1000001f, 4) | inferred |
| 3 | 0x41d88c | (unique, 0x1000001f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000001f, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x41d890 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x41d890 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x27, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x27, 4) | inferred |
| 6 | 0x41d890 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x27, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x27, 4) | inferred |
| 7 | 0x41d8b8 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd570, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 8 | 0x41d8b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x36, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x36, 4) | inferred |
| 9 | 0x41d8b8 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x36, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x36, 4) | inferred |
| 10 | 0x41d8bc | *((register, 0x4010, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | exact |
| 11 | 0x41d8bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x38, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x38, 4) | inferred |
| 12 | 0x41d8bc | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x38, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x38, 4) | inferred |
| 13 | 0x41d8d8 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd570, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 14 | 0x41d8d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 15 | 0x41d8d8 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x42, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x42, 4) | inferred |
| 16 | 0x41d8dc | *((register, 0x4018, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | exact |
| 17 | 0x41d8dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x44, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x44, 4) | inferred |
| 18 | 0x41d8dc | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x44, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x44, 4) | inferred |
| 19 | 0x41d8f4 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x41d8f4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 21 | 0x41d8f4 | (ram, 0x9bd570, 8) = copy((ram, 0x9bd570, 8)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d868\n0x41d8f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d868 | 0x41d8f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d868\n0x41d8f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d868 | 0x41d8f7 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padId | int |
| parameter | trackId | int |
| parameter | x | int * |
| parameter | y | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGamepad_GetGamepadTrack["WarGamepad_GetGamepadTrack"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGamepad_GetGamepadTrack -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    WarGamepad_GetGamepadTrack -->|"call"| CallIntMethod_callee
    CallIntMethod_callee["CallIntMethod"]
    WarGamepad_GetGamepadTrack -->|"call"| CallIntMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41d890` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41d8b8` | No | Yes | CallIntMethod |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41d8d8` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cfd0` | — | — | INDIRECTION | No | Yes |
| `0x8a0f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | WarGamepad_GetGamepadTrack | — | WRITE | Yes | Yes |
