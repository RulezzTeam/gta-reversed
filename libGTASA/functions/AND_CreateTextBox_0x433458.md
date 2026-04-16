# Function: `AND_CreateTextBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433458` |
| **Signature** | `void AND_CreateTextBox(int id, int x, int y, int x2, int y2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x433458` .. `0x4334bf` |

## Function Metadata

**Comment:**

war_media.cpp:515
DWARF DIE: 24f906
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433458
 * Signature: void AND_CreateTextBox(int id, int x, int y, int x2, int y2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_media.cpp:515
   DWARF DIE: 24f906
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_CreateTextBox(int id,int x,int y,int x2,int y2)

{
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod
            (this,s_event_globalThiz,s_CreateTextBox,(ulong)(uint)id,(ulong)(uint)x,(ulong)(uint)y,
             (ulong)(uint)x2,(ulong)(uint)y2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43346c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000012, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x43346c` | **CAST** | `(unique, 0x10000012, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 2 | `0x433470` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000016, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x433470` | **CAST** | `(unique, 0x10000016, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 4 | `0x433474` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000001a, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x433474` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x433478` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000001e, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x433478` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 8 | `0x43347c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000022, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x43347c` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 10 | `0x433480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 11 | `0x433480` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x433480` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4334bc` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 14 | `0x4334bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x4334bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4334bc` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4334bc` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4334bc` | **COPY** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8)` | Direct copy/assignment of a value |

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
| id | (register, 0x4000, 4) | ? | — | 151 | 151 | 0 |
| x | (register, 0x4008, 4) | ? | — | 150 | 150 | 0 |
| y | (register, 0x4010, 4) | ? | — | 149 | 149 | 0 |
| x2 | (register, 0x4018, 4) | ? | — | 148 | 148 | 0 |
| y2 | (register, 0x4020, 4) | ? | — | 147 | 147 | 0 |
| this | (register, 0x4000, 8) | ? | — | 34 | 69 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | int | 1 |
| x | int | 1 |
| y | int | 1 |
| x2 | int | 1 |
| y2 | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433458 | — |
| stmt_0 | StmtNode | assignment | 0x43346c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000012, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43346c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 4) (register, 0x4020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x433470 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000016, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x433470 | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 4) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x433474 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000001a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x433474 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x433478 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000001e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x433478 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43347c | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000022, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43347c | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x433480 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x433480 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x433480 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4334bc | 13 |
| expr_27 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_28 | StmtNode | return | 0x4334bc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4334bc | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4334bc | 16 |
| expr_33 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4334bc | 17 |
| expr_35 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4334bc | 18 |
| expr_37 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43346c | (register, 0x4098, 8) = int_zext((unique, 0x10000012, 4)) | (register, 0x4098, 8) | (unique, 0x10000012, 4) | inferred |
| 1 | 0x43346c | (unique, 0x10000012, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000012, 4) | (register, 0x4020, 4) | inferred |
| 2 | 0x433470 | (register, 0x40a0, 8) = int_zext((unique, 0x10000016, 4)) | (register, 0x40a0, 8) | (unique, 0x10000016, 4) | inferred |
| 3 | 0x433470 | (unique, 0x10000016, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000016, 4) | (register, 0x4018, 4) | inferred |
| 4 | 0x433474 | (register, 0x40a8, 8) = int_zext((unique, 0x1000001a, 4)) | (register, 0x40a8, 8) | (unique, 0x1000001a, 4) | inferred |
| 5 | 0x433474 | (unique, 0x1000001a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000001a, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x433478 | (register, 0x40b0, 8) = int_zext((unique, 0x1000001e, 4)) | (register, 0x40b0, 8) | (unique, 0x1000001e, 4) | inferred |
| 7 | 0x433478 | (unique, 0x1000001e, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000001e, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x43347c | (register, 0x40b8, 8) = int_zext((unique, 0x10000022, 4)) | (register, 0x40b8, 8) | (unique, 0x10000022, 4) | inferred |
| 9 | 0x43347c | (unique, 0x10000022, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000022, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x433480 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 11 | 0x433480 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x22, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x22, 4) | inferred |
| 12 | 0x433480 | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x22, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x22, 4) | inferred |
| 13 | 0x4334bc | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6c8, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (register, 0x4098, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 14 | 0x4334bc | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x4334bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 16 | 0x4334bc | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 17 | 0x4334bc | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x45, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x45, 4) | inferred |
| 18 | 0x4334bc | (ram, 0x9bd6c8, 8) = copy((ram, 0x9bd6c8, 8)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433458\n0x4334bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433458 | 0x4334bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433458\n0x4334bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433458 | 0x4334bf | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | int |
| parameter | x | int |
| parameter | y | int |
| parameter | x2 | int |
| parameter | y2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_CreateTextBox["AND_CreateTextBox"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_CreateTextBox -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_CreateTextBox -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x433480` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4334bc` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc78` | — | — | INDIRECTION | No | Yes |
| `0x8a44e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | AND_CreateTextBox | — | WRITE | Yes | Yes |
