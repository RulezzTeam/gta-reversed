# Function: `IsSCCloudAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441c1c` |
| **Signature** | `bool IsSCCloudAvailable(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x441c1c` .. `0x441c7b` |

## Function Metadata

**Comment:**

CloudSaves.cpp:11
DWARF DIE: 280888
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441c1c
 * Signature: bool IsSCCloudAvailable(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: IsSCSignedIn @ 0x32daf0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:11
   DWARF DIE: 280888
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsSCCloudAvailable(void)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar1 = NextCheckTime + 5000;
  uVar3 = OS_TimeMS();
  if (uVar1 < uVar3) {
    bVar2 = IsSCSignedIn();
    TempSignIn = (bool)(bVar2 & 1);
    NextCheckTime = OS_TimeMS();
  }
  return TempSignIn;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441c38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9be554, 4), (const, 0x1388, 4)` | Integer addition |
| 1 | `0x441c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 2 | `0x441c3c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x441c3c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x441c40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 5 | `0x441c44` | **CBRANCH** | `` | `(ram, 0x441c64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x441c48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32daf0, 8)` | Direct function call |
| 7 | `0x441c48` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x441c48` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x441c54` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x441c54` | **CAST** | `(unique, 0x74700, 1)` | `(unique, 0x1000001e, 1)` | Type cast without changing bit representation |
| 11 | `0x441c5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 12 | `0x441c5c` | **INDIRECT** | `(ram, 0x9be550, 1)` | `(unique, 0x74700, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x441c5c` | **INDIRECT** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x441c64` | **MULTIEQUAL** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1), (ram, 0x9be550, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x441c64` | **MULTIEQUAL** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x441c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x441c78` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x9be550, 1)` | Direct copy/assignment of a value |
| 18 | `0x441c78` | **COPY** | `(ram, 0x9be550, 1)` | `(ram, 0x9be550, 1)` | Direct copy/assignment of a value |
| 19 | `0x441c78` | **COPY** | `(ram, 0x9be554, 4)` | `(ram, 0x9be554, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 29 | 35 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 46 | 50 | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | byte | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441c1c | — |
| block_1 | BlockNode | B1 | 0x441c48 | — |
| block_2 | BlockNode | B2 | 0x441c64 | — |
| stmt_0 | StmtNode | assignment | 0x441c38 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9be554, 4), (const, 0x1388, 4) | — | — |
| stmt_2 | StmtNode | call | 0x441c3c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x441c3c | 2 |
| expr_5 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x441c3c | 3 |
| expr_7 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x441c40 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x441c44 | 5 |
| expr_11 | ExprNode | None (ram, 0x441c64, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | call | 0x441c48 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x32daf0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x441c48 | 7 |
| expr_15 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x441c48 | 8 |
| expr_17 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x441c54 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x441c54 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001e, 1) | — | — |
| stmt_22 | StmtNode | call | 0x441c5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x441c5c | 12 |
| expr_25 | ExprNode | (ram, 0x9be550, 1) (unique, 0x74700, 1), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x441c5c | 13 |
| expr_27 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x441c64 | 14 |
| expr_29 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1), (ram, 0x9be550, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x441c64 | 15 |
| expr_31 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | return | 0x441c78 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x441c78 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x9be550, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x441c78 | 18 |
| expr_37 | ExprNode | (ram, 0x9be550, 1) (ram, 0x9be550, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x441c78 | 19 |
| expr_39 | ExprNode | (ram, 0x9be554, 4) (ram, 0x9be554, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441c38 | (unique, 0x23d00, 4) = (ram, 0x9be554, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0x9be554, 4), (const, 0x1388, 4) | exact |
| 1 | 0x441c3c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 2 | 0x441c3c | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x22, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x22, 4) | inferred |
| 3 | 0x441c3c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x22, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x22, 4) | inferred |
| 4 | 0x441c40 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x441c44 | if ((register, 0x105, 1)) goto (ram, 0x441c64, 1) |  | (ram, 0x441c64, 1), (register, 0x105, 1) | inferred |
| 6 | 0x441c48 | (register, 0x4000, 1) = (ram, 0x32daf0, 8)() | (register, 0x4000, 1) | (ram, 0x32daf0, 8) | inferred |
| 7 | 0x441c48 | (ram, 0x9be550, 1) = indirect((ram, 0x9be550, 1), (const, 0x2e, 4)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x441c48 | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x2e, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x441c54 | (unique, 0x1000001e, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 10 | 0x441c54 | (unique, 0x74700, 1) = cast((unique, 0x1000001e, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001e, 1) | inferred |
| 11 | 0x441c5c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 12 | 0x441c5c | (ram, 0x9be550, 1) = indirect((unique, 0x74700, 1), (const, 0x38, 4)) | (ram, 0x9be550, 1) | (unique, 0x74700, 1), (const, 0x38, 4) | inferred |
| 13 | 0x441c5c | (ram, 0x9be554, 4) = indirect((ram, 0x9be554, 4), (const, 0x38, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (const, 0x38, 4) | inferred |
| 14 | 0x441c64 | (ram, 0x9be550, 1) = phi((ram, 0x9be550, 1), (ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1), (ram, 0x9be550, 1) | inferred |
| 15 | 0x441c64 | (ram, 0x9be554, 4) = phi((ram, 0x9be554, 4), (register, 0x4000, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x441c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x441c78 | (register, 0x4000, 1) = copy((ram, 0x9be550, 1)) | (register, 0x4000, 1) | (ram, 0x9be550, 1) | inferred |
| 18 | 0x441c78 | (ram, 0x9be550, 1) = copy((ram, 0x9be550, 1)) | (ram, 0x9be550, 1) | (ram, 0x9be550, 1) | inferred |
| 19 | 0x441c78 | (ram, 0x9be554, 4) = copy((ram, 0x9be554, 4)) | (ram, 0x9be554, 4) | (ram, 0x9be554, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x441c1c\n0x441c44"]
    BB1["Block 1\n0x441c48\n0x441c60"]
    BB2["Block 2\n0x441c64\n0x441c78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441c1c | 0x441c44 | 0 | 2 |
| 1 | 0x441c48 | 0x441c60 | 1 | 1 |
| 2 | 0x441c64 | 0x441c78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x441c1c\n0x441c47"]
    BB1["Block 1\n0x441c48\n0x441c63"]
    BB2["Block 2\n0x441c64\n0x441c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441c1c | 0x441c47 | 11 |
| 1 | 0x441c48 | 0x441c63 | 7 |
| 2 | 0x441c64 | 0x441c7b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x32daf0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSCCloudAvailable["IsSCCloudAvailable"]
    IsSCCloudAvailable_caller["IsSCCloudAvailable"]
    IsSCCloudAvailable_caller --> IsSCCloudAvailable
    OS_TimeMS_callee["OS_TimeMS"]
    IsSCCloudAvailable -->|"call"| OS_TimeMS_callee
    IsSCSignedIn_callee["IsSCSignedIn"]
    IsSCCloudAvailable -->|"call"| IsSCSignedIn_callee
    OS_TimeMS_callee["OS_TimeMS"]
    IsSCCloudAvailable -->|"call"| OS_TimeMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSCCloudAvailable` | `—` | `0x32f040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x441c3c` | No | Yes | OS_TimeMS |
| `IsSCSignedIn` | `<EXTERNAL>` | `0x32daf0` | `0x441c48` | No | Yes | IsSCSignedIn |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x441c5c` | No | Yes | OS_TimeMS |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488d0` | — | — | DATA | No | Yes |
| `0x32f04c` | IsSCCloudAvailable | — | COMPUTED_CALL | Yes | Yes |
| `0x86e288` | — | — | INDIRECTION | No | Yes |
| `0x8a5cc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IsSCCloudAvailable | — | WRITE | Yes | Yes |
