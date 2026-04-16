# Function: `NVEventReleaseTextureData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427b1c` |
| **Signature** | `void NVEventReleaseTextureData(void * data, uchar * pixels)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x427b1c` .. `0x427b73` |

## Function Metadata

**Comment:**

nv_event.cpp:387
DWARF DIE: 245c53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427b1c
 * Signature: void NVEventReleaseTextureData(void * data, uchar * pixels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: void * | void
 * TYPE: uchar * | uchar
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* nv_event.cpp:387
   DWARF DIE: 245c53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventReleaseTextureData(void *data,uchar *pixels)

{
  JNIEnv_conflict *pJVar1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  pJVar1 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline void ReleaseByteArrayElements(_JNIEnv * this,
                       jbyteArray.conflict array, jbyte * elems, jint mode) */
  (*pJVar1->functions->ReleaseByteArrayElements)(pJVar1,data,(jbyte *)pixels,2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00427b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pJVar1->functions->DeleteLocalRef)(pJVar1,data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427b34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x427b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 2 | `0x427b3c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x427b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x427b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x427b50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 6 | `0x427b50` | **CAST** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x427b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 8 | `0x427b54` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x427b64` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x427b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x427b70` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x427b70` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 36 | 59 | 23 |
| pixels | (register, 0x4008, 8) | ? | — | 116 | 116 | 0 |
| pJVar1 | (register, 0x4000, 8) | ? | — | 25 | 114 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pixels | uchar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427b1c | — |
| stmt_0 | StmtNode | call | 0x427b34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x427b3c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427b3c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x427b4c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x427b4c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x600, 8) | — | — |
| stmt_10 | StmtNode | call | 0x427b50 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un... | — | — |
| stmt_12 | StmtNode | assignment | 0x427b50 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x427b54 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427b54 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x427b64 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x427b64 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x427b70 | 11 |
| expr_23 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x427b70 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427b34 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x427b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 2 | 0x427b3c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x427b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x427b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x600, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x600, 8) | inferred |
| 5 | 0x427b50 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 6 | 0x427b50 | (unique, 0x1000003f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x427b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 8 | 0x427b54 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x427b64 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x427b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x427b70 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x427b70 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427b1c\n0x427b70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427b1c | 0x427b70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427b1c\n0x427b73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427b1c | 0x427b73 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pixels | uchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventReleaseTextureData["NVEventReleaseTextureData"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventReleaseTextureData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NVEventReleaseTextureData --->|"indirect"| None_callee
    None_callee[""]
    NVEventReleaseTextureData --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x427b34` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427b50` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x427b70` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d800` | — | — | INDIRECTION | No | Yes |
| `0x8a3230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NVEventReleaseTextureData | — | WRITE | Yes | Yes |
