# Function: `Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4335d8` |
| **Signature** | `void Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange(JNIEnv.conflict * env, jobject.conflict clazz, int networkState)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4335d8` .. `0x43360f` |

## Function Metadata

**Comment:**

war_media.cpp:558
DWARF DIE: 24fb7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4335d8
 * Signature: void Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange(JNIEnv.conflict * env, jobject.conflict clazz, int networkState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: int | int
 */

/* war_media.cpp:558
   DWARF DIE: 24fb7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange
               (JNIEnv_conflict *env,jobject_conflict clazz,int networkState)

{
  int local_14;
  
  if (AND_AppInitialized) {
    local_14 = networkState;
    OS_ApplicationEvent(OSET_NetworkChanged,&local_14);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4335f4` | **CBRANCH** | `` | `(ram, 0x433604, 1), (ram, 0x9b4e81, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4335fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x433600` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x19, 4), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x433600` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000022, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x433600` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x433600` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 6 | `0x433604` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x43360c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x43360c` | **COPY** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| networkState | (register, 0x4010, 4) | ? | — | 84 | 84 | 0 |
| local_14 | (unique, 0x10000022, 4) | ? | — | 73 | 84 | 11 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| networkState | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4335d8 | — |
| block_1 | BlockNode | B1 | 0x4335f8 | — |
| block_2 | BlockNode | B2 | 0x433604 | — |
| stmt_0 | StmtNode | branch | 0x4335f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x433604, 1), (ram, 0x9b4e81, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4335fc | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_4 | StmtNode | call | 0x433600 | 2 |
| expr_5 | ExprNode | None (ram, 0x329980, 8), (const, 0x19, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x433600 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000022, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x433600 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x433600 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x433604 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1) | — | — |
| stmt_14 | StmtNode | return | 0x43360c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43360c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4335f4 | if ((ram, 0x9b4e81, 1)) goto (ram, 0x433604, 1) |  | (ram, 0x433604, 1), (ram, 0x9b4e81, 1) | inferred |
| 1 | 0x4335fc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 2 | 0x433600 | (ram, 0x329980, 8)((const, 0x19, 4), (register, 0x4008, 8)) |  | (ram, 0x329980, 8), (const, 0x19, 4), (register, 0x4008, 8) | inferred |
| 3 | 0x433600 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000022, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000022, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x433600 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x1c, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x433600 | (unique, 0x10000022, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000022, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x433604 | (ram, 0x9b4e81, 1) = phi((ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1) | inferred |
| 7 | 0x43360c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x43360c | (ram, 0x9b4e81, 1) = copy((ram, 0x9b4e81, 1)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4335d8\n0x4335f4"]
    BB1["Block 1\n0x4335f8\n0x433600"]
    BB2["Block 2\n0x433604\n0x43360c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4335d8 | 0x4335f4 | 0 | 2 |
| 1 | 0x4335f8 | 0x433600 | 1 | 1 |
| 2 | 0x433604 | 0x43360c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4335d8\n0x4335f7"]
    BB1["Block 1\n0x4335f8\n0x433603"]
    BB2["Block 2\n0x433604\n0x43360f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4335d8 | 0x4335f7 | 8 |
| 1 | 0x4335f8 | 0x433603 | 3 |
| 2 | 0x433604 | 0x43360f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | networkState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange["Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange"]
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange -->|"call"| OS_ApplicationEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x433600` | No | Yes | OS_ApplicationEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc98` | — | — | INDIRECTION | No | Yes |
| `0x8a4570` | — | — | DATA | No | Yes |
