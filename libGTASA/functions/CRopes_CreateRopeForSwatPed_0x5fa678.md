# Function: `CreateRopeForSwatPed`

> **Qualified Name:** `CRopes::CreateRopeForSwatPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa678` |
| **Signature** | `int CreateRopeForSwatPed(CVector * Coors)` |
| **Return Type** | `int` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5fa678` .. `0x5fa6e3` |

## Function Metadata

**Comment:**

Ropes.cpp:1265
DWARF DIE: a893de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa678
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: int CreateRopeForSwatPed(CVector * Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterRope @ 0x5f96d8 | CRopes
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:1265
   DWARF DIE: a893de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CRopes::CreateRopeForSwatPed(CVector *Coors)

{
  Int32 IVar1;
  int iVar2;
  
                    /* Unresolved local var: int iRopeID@[???] */
  iVar2 = CreateRopeForSwatPed::RopeNum + 100;
  IVar1 = RegisterRope((long)iVar2,8,(CVector)Coors->super_RwV3d,true,'\0',false,(CPhysical *)0x0,
                       4000);
  if (IVar1 < 0) {
    iVar2 = -1;
  }
  else {
    CreateRopeForSwatPed::RopeNum = CreateRopeForSwatPed::RopeNum + 1 & 0xff;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa690` | **LOAD** | `(unique, 0x10000021, 12)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 1 | `0x5fa690` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5fa698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcd5854, 4), (const, 0x64, 4)` | Integer addition |
| 3 | `0x5fa69c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5fa6b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f96d8, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique, ...` | Direct function call |
| 5 | `0x5fa6b4` | **INDIRECT** | `(ram, 0xcd5854, 4)` | `(ram, 0xcd5854, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5fa6b4` | **CAST** | `(unique, 0x10000039, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 7 | `0x5fa6b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x5fa6b8` | **CBRANCH** | `` | `(ram, 0x5fa6d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5fa6c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcd5854, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x5fa6c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x5fa6cc` | **BRANCH** | `` | `(ram, 0x5fa6d4, 1)` | Unconditional jump to target address |
| 12 | `0x5fa6d0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x5fa6d4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5fa6d4` | **MULTIEQUAL** | `(ram, 0xcd5854, 4)` | `(unique, 0x24300, 4), (ram, 0xcd5854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5fa6e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x5fa6e0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 17 | `0x5fa6e0` | **COPY** | `(ram, 0xcd5854, 4)` | `(ram, 0xcd5854, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (register, 0x4000, 8) | ? | — | 185 | 185 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 58 | 61 | 3 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 45 | 166 | 121 |
| iVar2 | (register, 0x4098, 4) | ? | — | 120 | 166 | 46 |
| iVar2 | (register, 0x4098, 4) | ? | — | 166 | 167 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4098, 4) | 0x5fa6d4 | COPY@0x5fa6e0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa678 | — |
| block_1 | BlockNode | B1 | 0x5fa6d0 | — |
| block_2 | BlockNode | B2 | 0x5fa6bc | — |
| block_3 | BlockNode | B3 | 0x5fa6d4 | — |
| stmt_0 | StmtNode | load | 0x5fa690 | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fa690 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa698 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcd5854, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fa69c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5fa6b4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x5f96d8, 8), (register, 0x4000, 8), (const, 0x8,... | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa6b4 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5854, 4) (ram, 0xcd5854, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fa6b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 12) (unique, 0x10000021, 12) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa6b8 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5fa6b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5fa6d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa6c0 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcd5854, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa6c4 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5fa6cc | 11 |
| expr_23 | ExprNode | None (ram, 0x5fa6d4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa6d0 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa6d4 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (register, 0x4098, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fa6d4 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5854, 4) (unique, 0x24300, 4), (ram, 0xcd5854, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5fa6e0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa6e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa6e0 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5854, 4) (ram, 0xcd5854, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa690 | (unique, 0x10000021, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000021, 12) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 1 | 0x5fa690 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5fa698 | (unique, 0x22f00, 4) = (ram, 0xcd5854, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (ram, 0xcd5854, 4), (const, 0x64, 4) | exact |
| 3 | 0x5fa69c | (register, 0x4000, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4000, 8) | (unique, 0x22f00, 4) | inferred |
| 4 | 0x5fa6b4 | (register, 0x4000, 4) = (ram, 0x5f96d8, 8)((register, 0x4000, 8), (const, 0x8, 4), (unique, 0x10000039, 12), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8), (const, 0xfa0, 4)) | (register, 0x4000, 4) | (ram, 0x5f96d8, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique... | inferred |
| 5 | 0x5fa6b4 | (ram, 0xcd5854, 4) = indirect((ram, 0xcd5854, 4), (const, 0x3a, 4)) | (ram, 0xcd5854, 4) | (ram, 0xcd5854, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x5fa6b4 | (unique, 0x10000039, 12) = cast((unique, 0x10000021, 12)) | (unique, 0x10000039, 12) | (unique, 0x10000021, 12) | inferred |
| 7 | 0x5fa6b8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5fa6b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5fa6d0, 1) |  | (ram, 0x5fa6d0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5fa6c0 | (unique, 0x22f00, 4) = (ram, 0xcd5854, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcd5854, 4), (const, 0x1, 4) | exact |
| 10 | 0x5fa6c4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 11 | 0x5fa6cc | branch((ram, 0x5fa6d4, 1)) |  | (ram, 0x5fa6d4, 1) | inferred |
| 12 | 0x5fa6d0 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x5fa6d4 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 14 | 0x5fa6d4 | (ram, 0xcd5854, 4) = phi((unique, 0x24300, 4), (ram, 0xcd5854, 4)) | (ram, 0xcd5854, 4) | (unique, 0x24300, 4), (ram, 0xcd5854, 4) | inferred |
| 15 | 0x5fa6e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x5fa6e0 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 17 | 0x5fa6e0 | (ram, 0xcd5854, 4) = copy((ram, 0xcd5854, 4)) | (ram, 0xcd5854, 4) | (ram, 0xcd5854, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa678\n0x5fa6b8"]
    BB1["Block 1\n0x5fa6d0\n0x5fa6d0"]
    BB2["Block 2\n0x5fa6bc\n0x5fa6cc"]
    BB3["Block 3\n0x5fa6d4\n0x5fa6e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa678 | 0x5fa6b8 | 0 | 2 |
| 1 | 0x5fa6d0 | 0x5fa6d0 | 1 | 1 |
| 2 | 0x5fa6bc | 0x5fa6cc | 1 | 1 |
| 3 | 0x5fa6d4 | 0x5fa6e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa678\n0x5fa6bb"]
    BB1["Block 1\n0x5fa6bc\n0x5fa6cf"]
    BB2["Block 2\n0x5fa6d0\n0x5fa6d3"]
    BB3["Block 3\n0x5fa6d4\n0x5fa6e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa678 | 0x5fa6bb | 17 |
| 1 | 0x5fa6bc | 0x5fa6cf | 5 |
| 2 | 0x5fa6d0 | 0x5fa6d3 | 1 |
| 3 | 0x5fa6d4 | 0x5fa6e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f96d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateRopeForSwatPed["CreateRopeForSwatPed"]
    CreateRopeForSwatPed_caller["CreateRopeForSwatPed"]
    CreateRopeForSwatPed_caller --> CreateRopeForSwatPed
    RegisterRope_callee["RegisterRope"]
    CreateRopeForSwatPed -->|"call"| RegisterRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRopeForSwatPed` | `CRopes` | `0x329640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterRope` | `CRopes` | `0x5f96d8` | `0x5fa6b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945bd0` | — | — | DATA | No | Yes |
| `0x32964c` | CRopes::CreateRopeForSwatPed | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x8795c8` | — | — | INDIRECTION | No | Yes |
| `0x8d39f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRopes::CreateRopeForSwatPed | CRopes | WRITE | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

