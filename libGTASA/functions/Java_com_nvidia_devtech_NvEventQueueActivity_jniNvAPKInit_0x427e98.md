# Function: `Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427e98` |
| **Signature** | `void Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit(JNIEnv.conflict * env, jobject.conflict clazz, jobject.conflict assetManager)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x427e98` .. `0x427e9f` |

## Function Metadata

**Comment:**

nv_event.cpp:1152
DWARF DIE: 245f52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427e98
 * Signature: void Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit(JNIEnv.conflict * env, jobject.conflict clazz, jobject.conflict assetManager)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NvAPKInit @ 0x4272fc | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* nv_event.cpp:1152
   DWARF DIE: 245f52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit
               (JNIEnv_conflict *env,jobject_conflict clazz,jobject_conflict assetManager)

{
  NvAPKInit(assetManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427e9c` | **CALL** | `` | `(ram, 0x4272fc, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x427e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| assetManager | (register, 0x4010, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| assetManager | typedef jobject.conflict _jobject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427e98 | — |
| stmt_0 | StmtNode | call | 0x427e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4272fc, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | return | 0x427e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427e9c | (ram, 0x4272fc, 8)((register, 0x4010, 8)) |  | (ram, 0x4272fc, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x427e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427e98\n0x427e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427e98 | 0x427e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427e98\n0x427e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427e98 | 0x427e9f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | assetManager | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4272fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit["Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit"]
    NvAPKInit_callee["NvAPKInit"]
    Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit -->|"call"| NvAPKInit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NvAPKInit` | `—` | `0x4272fc` | `0x427e9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d830` | — | — | INDIRECTION | No | Yes |
| `0x8a32f8` | — | — | DATA | No | Yes |
