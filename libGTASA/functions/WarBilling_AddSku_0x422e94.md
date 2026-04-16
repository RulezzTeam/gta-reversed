# Function: `WarBilling_AddSku`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422e94` |
| **Signature** | `void WarBilling_AddSku(char * id)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x422e94` .. `0x422efb` |

## Function Metadata

**Comment:**

war_billing.cpp:70
DWARF DIE: 23f702
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422e94
 * Signature: void WarBilling_AddSku(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 */

/* war_billing.cpp:70
   DWARF DIE: 23f702
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarBilling_AddSku(char *id)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,id);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_addSku,p_Var1);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00422ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x422ea4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x422ea4` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x422eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 4 | `0x422eac` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x422eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x422eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x422eb8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x422eb8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x422eb8` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x422edc` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 11 | `0x422edc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x422edc` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x422ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 14 | `0x422ee0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x422ef0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x422ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x422ef8` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x422ef8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x422ef8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x422ef8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 21 | `0x422ef8` | **INDIRECT** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x422ef8` | **COPY** | `(ram, 0x9bdbe8, 8)` | `(ram, 0x9bdbe8, 8)` | Direct copy/assignment of a value |
| 23 | `0x422ef8` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 145 | 124 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 30 | 147 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422e94 | — |
| stmt_0 | StmtNode | call | 0x422ea4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x422ea4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x422ea4 | 2 |
| expr_5 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | load | 0x422eac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x422eac | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x422eb4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x422eb4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x422eb8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x422eb8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x422eb8 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x422edc | 10 |
| expr_21 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_22 | StmtNode | assignment | 0x422edc | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x422edc | 12 |
| expr_25 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | load | 0x422ee0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x422ee0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x422ef0 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x422ef0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x422ef8 | 17 |
| expr_35 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_36 | StmtNode | return | 0x422ef8 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x422ef8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x422ef8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x422ef8 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x422ef8 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdbe8, 8) (ram, 0x9bdbe8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x422ef8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422ea4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x422ea4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x15, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x15, 4) | inferred |
| 2 | 0x422ea4 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x15, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x422eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 4 | 0x422eac | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x422eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x422eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x422eb8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x422eb8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x422eb8 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x1e, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x422edc | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdbe8, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 11 | 0x422edc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x422edc | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x2b, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x422ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 14 | 0x422ee0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x422ef0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x422ef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 17 | 0x422ef8 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000044, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | inferred |
| 18 | 0x422ef8 | return  |  | (const, 0x1, 4) | inferred |
| 19 | 0x422ef8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x40, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x40, 4) | inferred |
| 20 | 0x422ef8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 21 | 0x422ef8 | (ram, 0x9bdbe8, 8) = indirect((ram, 0x9bdbe8, 8), (const, 0x40, 4)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8), (const, 0x40, 4) | inferred |
| 22 | 0x422ef8 | (ram, 0x9bdbe8, 8) = copy((ram, 0x9bdbe8, 8)) | (ram, 0x9bdbe8, 8) | (ram, 0x9bdbe8, 8) | inferred |
| 23 | 0x422ef8 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422e94\n0x422ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422e94 | 0x422ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422e94\n0x422efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422e94 | 0x422efb | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WarBilling_AddSku["WarBilling_AddSku"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarBilling_AddSku -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarBilling_AddSku --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarBilling_AddSku -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarBilling_AddSku --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422ea4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422eb8` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x422edc` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x422ef8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d440` | — | — | INDIRECTION | No | Yes |
| `0x8a2208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarBilling_AddSku | — | WRITE | Yes | Yes |
