# Function: `OS_ApplicationPreinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442008` |
| **Signature** | `void OS_ApplicationPreinit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x442008` .. `0x442057` |

## Function Metadata

**Comment:**

CloudSaves.cpp:176
DWARF DIE: 280a1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x442008
 * Signature: void OS_ApplicationPreinit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: SetupDataDownload @ 0x3310d0 | (global)
 * CALLEE: AND_GetJNIFunc @ 0x31a830 | (global)
 * CALLEE: SetJNEEnvFunc @ 0x318f20 | <EXTERNAL>
 * CALLEE: OS_GetDeviceInfo @ 0x31d040 | (global)
 * TYPE: _func_void_ptr * | _func_void_ptr
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:176
   DWARF DIE: 280a1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ApplicationPreinit(void)

{
  bool bVar1;
  int iVar2;
  _func_void_ptr *p_Var3;
  
                    /* Unresolved local var: JNIEnvFuncType func@[???] */
  bVar1 = OS_ServiceAppCommand("IsAmazonBuild","");
  if (bVar1) {
    SetupDataDownload();
  }
  p_Var3 = AND_GetJNIFunc();
  SetJNEEnvFunc(p_Var3);
  iVar2 = OS_GetDeviceInfo(1);
  hasTouchScreen = iVar2 != 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x442020` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 1 | `0x442020` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x442020` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x8393eb, 8)` | Direct copy/assignment of a value |
| 3 | `0x442020` | **COPY** | `(unique, 0x1000003a, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 4 | `0x442024` | **CBRANCH** | `` | `(ram, 0x44202c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x442028` | **CALL** | `` | `(ram, 0x3310d0, 8)` | Direct function call |
| 6 | `0x442028` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x44202c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a830, 8)` | Direct function call |
| 8 | `0x44202c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x44202c` | **MULTIEQUAL** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x442030` | **CALL** | `` | `(ram, 0x318f20, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x442030` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x442038` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d040, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x442038` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x442044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x44204c` | **COPY** | `(ram, 0xe3e2e0, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 16 | `0x442054` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x442054` | **COPY** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var3 | (register, 0x4000, 8) | ? | — | 33 | 35 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 29 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 47 | 9 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x442008 | — |
| block_1 | BlockNode | B1 | 0x442028 | — |
| block_2 | BlockNode | B2 | 0x44202c | — |
| stmt_0 | StmtNode | call | 0x442020 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x10000032, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x442020 | 1 |
| expr_3 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x442020 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (const, 0x8393eb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x442020 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (const, 0x856ffd, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x442024 | 4 |
| expr_9 | ExprNode | None (ram, 0x44202c, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x442028 | 5 |
| expr_11 | ExprNode | None (ram, 0x3310d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x442028 | 6 |
| expr_13 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | call | 0x44202c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31a830, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x44202c | 8 |
| expr_17 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x44202c | 9 |
| expr_19 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x442030 | 10 |
| expr_21 | ExprNode | None (ram, 0x318f20, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x442030 | 11 |
| expr_23 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | call | 0x442038 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31d040, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x442038 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x442044 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x44204c | 15 |
| expr_31 | ExprNode | (ram, 0xe3e2e0, 1) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x442054 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x442054 | 17 |
| expr_35 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x442020 | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 1 | 0x442020 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x18, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x18, 4) | inferred |
| 2 | 0x442020 | (unique, 0x10000032, 8) = copy((const, 0x8393eb, 8)) | (unique, 0x10000032, 8) | (const, 0x8393eb, 8) | inferred |
| 3 | 0x442020 | (unique, 0x1000003a, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000003a, 8) | (const, 0x856ffd, 8) | inferred |
| 4 | 0x442024 | if ((register, 0x4000, 1)) goto (ram, 0x44202c, 1) |  | (ram, 0x44202c, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x442028 | (ram, 0x3310d0, 8)() |  | (ram, 0x3310d0, 8) | inferred |
| 6 | 0x442028 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x1f, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x1f, 4) | inferred |
| 7 | 0x44202c | (register, 0x4000, 8) = (ram, 0x31a830, 8)() | (register, 0x4000, 8) | (ram, 0x31a830, 8) | inferred |
| 8 | 0x44202c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x21, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x21, 4) | inferred |
| 9 | 0x44202c | (ram, 0xe3e2e0, 1) = phi((ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1) | inferred |
| 10 | 0x442030 | (ram, 0x318f20, 8)((register, 0x4000, 8)) |  | (ram, 0x318f20, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x442030 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x23, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x23, 4) | inferred |
| 12 | 0x442038 | (register, 0x4000, 4) = (ram, 0x31d040, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31d040, 8), (const, 0x1, 4) | inferred |
| 13 | 0x442038 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x26, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x26, 4) | inferred |
| 14 | 0x442044 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x44204c | (ram, 0xe3e2e0, 1) = copy((register, 0x108, 1)) | (ram, 0xe3e2e0, 1) | (register, 0x108, 1) | inferred |
| 16 | 0x442054 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x442054 | (ram, 0xe3e2e0, 1) = copy((ram, 0xe3e2e0, 1)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x442008\n0x442024"]
    BB1["Block 1\n0x442028\n0x442028"]
    BB2["Block 2\n0x44202c\n0x442054"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x442008 | 0x442024 | 0 | 2 |
| 1 | 0x442028 | 0x442028 | 1 | 1 |
| 2 | 0x44202c | 0x442054 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x442008\n0x442027"]
    BB1["Block 1\n0x442028\n0x44202b"]
    BB2["Block 2\n0x44202c\n0x442057"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x442008 | 0x442027 | 8 |
| 1 | 0x442028 | 0x44202b | 1 |
| 2 | 0x44202c | 0x442057 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x3310d0, 8) |
| call_arg | callee: (ram, 0x31a830, 8) |
| call_arg | callee: (ram, 0x318f20, 8) |
| call_arg | callee: (ram, 0x31d040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationPreinit["OS_ApplicationPreinit"]
    OS_ApplicationPreinit_caller["OS_ApplicationPreinit"]
    OS_ApplicationPreinit_caller --> OS_ApplicationPreinit
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    OS_ApplicationPreinit -->|"call"| OS_ServiceAppCommand_callee
    SetupDataDownload_callee["SetupDataDownload"]
    OS_ApplicationPreinit -->|"call"| SetupDataDownload_callee
    AND_GetJNIFunc_callee["AND_GetJNIFunc"]
    OS_ApplicationPreinit -->|"call"| AND_GetJNIFunc_callee
    SetJNEEnvFunc_callee["SetJNEEnvFunc"]
    OS_ApplicationPreinit -->|"call"| SetJNEEnvFunc_callee
    OS_GetDeviceInfo_callee["OS_GetDeviceInfo"]
    OS_ApplicationPreinit -->|"call"| OS_GetDeviceInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationPreinit` | `—` | `0x31d8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x442020` | No | Yes | OS_ServiceAppCommand |
| `SetupDataDownload` | `—` | `0x3310d0` | `0x442028` | No | Yes | SetupDataDownload |
| `AND_GetJNIFunc` | `—` | `0x31a830` | `0x44202c` | No | Yes | AND_GetJNIFunc |
| `SetJNEEnvFunc` | `<EXTERNAL>` | `0x318f20` | `0x442030` | No | Yes | SetJNEEnvFunc |
| `OS_GetDeviceInfo` | `—` | `0x31d040` | `0x442038` | No | Yes | OS_GetDeviceInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd20` | — | — | DATA | No | Yes |
| `0x31d8ec` | OS_ApplicationPreinit | — | COMPUTED_CALL | Yes | Yes |
| `0x86e2c8` | — | — | INDIRECTION | No | Yes |
| `0x8a5dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ApplicationPreinit | — | WRITE | Yes | Yes |
