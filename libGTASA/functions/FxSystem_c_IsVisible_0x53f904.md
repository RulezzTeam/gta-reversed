# Function: `IsVisible`

> **Qualified Name:** `FxSystem_c::IsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f904` |
| **Signature** | `bool8 IsVisible(FxSystem_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x53f904` .. `0x53f94b` |

## Function Metadata

**Comment:**

fxSystem.cpp:815
DWARF DIE: 78d75d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsVisible(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f904
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: bool8 IsVisible(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundingSphereWld @ 0x53f94c | FxSystem_c
 * CALLEE: GetFrustumInfo @ 0x329fa0 | FxManager_c
 * CALLEE: IsCollision @ 0x53ecbc | FxFrustumInfo_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxFrustumInfo_c * | FxFrustumInfo_c
 * TYPE: /DWARF/fxSystem.h/FxSphere_c
pack()
Structure FxSphere_c {
   0   RwV3d   12   m_center   ""
   12   | /DWARF/fxSystem.h/FxSphere_c
pack()
Structure FxSphere_c {
   0   RwV3d   12   m_center   ""
   12   float   4   m_radius   ""
   16   int32   4   m_lastPlaneRejected   ""
}
Length: 20 Alignment: 4
 */

/* fxSystem.cpp:815
   DWARF DIE: 78d75d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsVisible(FxSystem_c * this) */

bool8 __thiscall FxSystem_c::IsVisible(FxSystem_c *this)

{
  bool8 bVar1;
  int32 iVar2;
  FxFrustumInfo_c *this_00;
  FxSphere_c FStack_28;
  
                    /* Unresolved local var: FxSphere_c sphere@[???] */
                    /* Begin: inline void FxSphere_c(FxSphere_c * this) */
  FStack_28.m_lastPlaneRejected = 0;
  bVar1 = GetBoundingSphereWld(this,&FStack_28);
  if (bVar1 != '\0') {
    this_00 = FxManager_c::GetFrustumInfo(&g_fxMan);
    iVar2 = FxFrustumInfo_c::IsCollision(this_00,&FStack_28);
    if (iVar2 == 0) {
      return '\0';
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53f914` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x53f918` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x53f94c, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x53f918` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53f920` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x53f920` | **CBRANCH** | `` | `(ram, 0x53f93c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53f92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329fa0, 8), (unique, 0x10000028, 8)` | Direct function call |
| 7 | `0x53f92c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x53f92c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53f930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53f934` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53ecbc, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x53f934` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x53f938` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x53f938` | **CBRANCH** | `` | `(ram, 0x53f940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x53f948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x53f948` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x53f948` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x53f948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 28 | 3 |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 43 | 9 |
| FStack_28 | (stack, 0xffffffffffffffe8, 4) | ? | — | 23 | 134 | 111 |
| FStack_28 | (stack, 0xffffffffffffffe8, 4) | ? | — | 134 | 135 | 1 |
| FStack_28 | (stack, 0xffffffffffffffe8, 4) | ? | — | 135 | 136 | 1 |
| FStack_28 | (stack, 0xffffffffffffffe8, 4) | ? | — | 136 | 136 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f904 | — |
| block_1 | BlockNode | B1 | 0x53f924 | — |
| block_2 | BlockNode | B2 | 0x53f940 | — |
| block_3 | BlockNode | B3 | 0x53f93c | — |
| stmt_0 | StmtNode | assignment | 0x53f910 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f914 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x53f918 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x53f94c, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_6 | StmtNode | assignment | 0x53f918 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f920 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x53f920 | 5 |
| expr_11 | ExprNode | None (ram, 0x53f93c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x53f92c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x329fa0, 8), (unique, 0x10000028, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f92c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f92c | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53f930 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x53f934 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x53ecbc, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x53f934 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f938 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x53f938 | 13 |
| expr_27 | ExprNode | None (ram, 0x53f940, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | return | 0x53f948 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f948 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f948 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x53f948 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f910 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x53f914 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x53f918 | (register, 0x4000, 1) = (ram, 0x53f94c, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x53f94c, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x53f918 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x19, 4) | inferred |
| 4 | 0x53f920 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x53f920 | if ((unique, 0x31500, 1)) goto (ram, 0x53f93c, 1) |  | (ram, 0x53f93c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x53f92c | (register, 0x4000, 8) = (ram, 0x329fa0, 8)((unique, 0x10000028, 8)) | (register, 0x4000, 8) | (ram, 0x329fa0, 8), (unique, 0x10000028, 8) | inferred |
| 7 | 0x53f92c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x22, 4) | inferred |
| 8 | 0x53f92c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 9 | 0x53f930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x53f934 | (register, 0x4000, 4) = (ram, 0x53ecbc, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x53ecbc, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x53f934 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x53f938 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x53f938 | if ((unique, 0x31500, 1)) goto (ram, 0x53f940, 1) |  | (ram, 0x53f940, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x53f948 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x53f948 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x53f948 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x53f948 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53f904\n0x53f920"]
    BB1["Block 1\n0x53f924\n0x53f938"]
    BB2["Block 2\n0x53f940\n0x53f948"]
    BB3["Block 3\n0x53f93c\n0x53f948"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f904 | 0x53f920 | 0 | 2 |
| 1 | 0x53f924 | 0x53f938 | 1 | 2 |
| 2 | 0x53f940 | 0x53f948 | 1 | 0 |
| 3 | 0x53f93c | 0x53f948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53f904\n0x53f923"]
    BB1["Block 1\n0x53f924\n0x53f93b"]
    BB2["Block 2\n0x53f93c\n0x53f93f"]
    BB3["Block 3\n0x53f940\n0x53f94b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f904 | 0x53f923 | 8 |
| 1 | 0x53f924 | 0x53f93b | 6 |
| 2 | 0x53f93c | 0x53f93f | 1 |
| 3 | 0x53f940 | 0x53f94b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f94c, 8) |
| call_arg | callee: (ram, 0x329fa0, 8) |
| call_arg | callee: (ram, 0x53ecbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisible["IsVisible"]
    GetBoundingSphereWld_callee["GetBoundingSphereWld"]
    IsVisible -->|"call"| GetBoundingSphereWld_callee
    GetFrustumInfo_callee["GetFrustumInfo"]
    IsVisible -->|"call"| GetFrustumInfo_callee
    IsCollision_callee["IsCollision"]
    IsVisible -->|"call"| IsCollision_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundingSphereWld` | `FxSystem_c` | `0x53f94c` | `0x53f918` | No | No |  |
| `GetFrustumInfo` | `FxManager_c` | `0x329fa0` | `0x53f92c` | No | Yes | GetFrustumInfo |
| `IsCollision` | `FxFrustumInfo_c` | `0x53ecbc` | `0x53f934` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873eb0` | — | — | INDIRECTION | No | Yes |
| `0x8be0d8` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

