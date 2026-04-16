# Function: `FindWeaponType`

> **Qualified Name:** `CWeaponInfo::FindWeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809c24` |
| **Signature** | `eWeaponType FindWeaponType(char * pString)` |
| **Return Type** | `eWeaponType` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x809c24` .. `0x809c77` |

## Function Metadata

**Comment:**

WeaponInfo.cpp:176
DWARF DIE: 133e300
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809c24
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: eWeaponType FindWeaponType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WeaponInfo.cpp:176
   DWARF DIE: 133e300
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

eWeaponType CWeaponInfo::FindWeaponType(char *pString)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    iVar2 = strcasecmp(pString,ms_aWeaponNames[lVar3]);
    if (iVar2 == 0) goto LAB_00809c64;
    bVar1 = lVar3 < 0x30;
    lVar3 = lVar3 + 1;
  } while (bVar1);
  lVar3 = 0;
LAB_00809c64:
  return (eWeaponType)lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809c40` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x809c40` | **COPY** | `(unique, 0x10000029, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 2 | `0x809c44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x809c44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x809c44` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x98f6c8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x809c44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x809c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x809c50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x809c50` | **CBRANCH** | `` | `(ram, 0x809c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x809c58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x809c5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Signed integer less-than (<) |
| 11 | `0x809c5c` | **CBRANCH** | `` | `(ram, 0x809c44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x809c5c` | **COPY** | `(unique, 0x10000031, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x809c60` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x809c64` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000011, 4)` | Direct copy/assignment of a value |
| 15 | `0x809c64` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x809c74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x809c74` | **SUBPIECE** | `(unique, 0x10000011, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000029, 8) | ? | — | 131 | 150 | 19 |
| lVar3 | (unique, 0x10000031, 8) | ? | — | 131 | 151 | 20 |
| lVar3 | (register, 0x4098, 8) | ? | — | 130 | 136 | 6 |
| lVar3 | (register, 0x4098, 8) | ? | — | 50 | 149 | 99 |
| lVar3 | (register, 0x4098, 8) | ? | — | 57 | 130 | 73 |
| pString | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 54 | 55 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4098, 8) | 0x809c64 | SUBPIECE@0x809c74 |
| lVar3 | (register, 0x4098, 8) | 0x809c44 | PTRADD@0x809c44, INT_ADD@0x809c58, INT_SLESS@0x809c5c, MULTIEQUAL@0x809c64 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809c24 | — |
| block_1 | BlockNode | B1 | 0x809c44 | — |
| block_2 | BlockNode | B2 | 0x809c54 | — |
| block_3 | BlockNode | B3 | 0x809c60 | — |
| block_4 | BlockNode | B4 | 0x809c64 | — |
| stmt_0 | StmtNode | assignment | 0x809c40 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x809c40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | load | 0x809c44 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x809c44 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000029, 8), (unique, 0x10000031, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x809c44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x98f6c8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x809c44 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | call | 0x809c4c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x809c50 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x809c50 | 8 |
| expr_17 | ExprNode | None (ram, 0x809c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x809c58 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x809c5c | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x809c5c | 11 |
| expr_23 | ExprNode | None (ram, 0x809c44, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x809c5c | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x809c60 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x809c64 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x10000011, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x809c64 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | return | 0x809c74 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x809c74 | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809c40 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x809c40 | (unique, 0x10000029, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000029, 8) | (register, 0x4098, 8) | inferred |
| 2 | 0x809c44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x809c44 | (register, 0x4098, 8) = phi((unique, 0x10000029, 8), (unique, 0x10000031, 8)) | (register, 0x4098, 8) | (unique, 0x10000029, 8), (unique, 0x10000031, 8) | inferred |
| 4 | 0x809c44 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x98f6c8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x98f6c8, 8) | inferred |
| 5 | 0x809c44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 6 | 0x809c4c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x809c50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x809c50 | if ((unique, 0x31500, 1)) goto (ram, 0x809c64, 1) |  | (ram, 0x809c64, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x809c58 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 10 | 0x809c5c | (unique, 0x2400, 1) = int_sless((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0x2400, 1) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 11 | 0x809c5c | if ((unique, 0x2400, 1)) goto (ram, 0x809c44, 1) |  | (ram, 0x809c44, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x809c5c | (unique, 0x10000031, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000031, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x809c60 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x809c64 | (register, 0x4000, 4) = copy((unique, 0x10000011, 4)) | (register, 0x4000, 4) | (unique, 0x10000011, 4) | inferred |
| 15 | 0x809c64 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x809c74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x809c74 | (unique, 0x10000011, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000011, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x809c24\n0x809c40"]
    BB1["Block 1\n0x809c44\n0x809c50"]
    BB2["Block 2\n0x809c54\n0x809c5c"]
    BB3["Block 3\n0x809c60\n0x809c60"]
    BB4["Block 4\n0x809c64\n0x809c74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809c24 | 0x809c40 | 0 | 1 |
| 1 | 0x809c44 | 0x809c50 | 2 | 2 |
| 2 | 0x809c54 | 0x809c5c | 1 | 2 |
| 3 | 0x809c60 | 0x809c60 | 1 | 1 |
| 4 | 0x809c64 | 0x809c74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x809c24\n0x809c43"]
    BB1["Block 1\n0x809c44\n0x809c53"]
    BB2["Block 2\n0x809c54\n0x809c5f"]
    BB3["Block 3\n0x809c60\n0x809c63"]
    BB4["Block 4\n0x809c64\n0x809c77"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809c24 | 0x809c43 | 8 |
| 1 | 0x809c44 | 0x809c53 | 4 |
| 2 | 0x809c54 | 0x809c5f | 3 |
| 3 | 0x809c60 | 0x809c63 | 1 |
| 4 | 0x809c64 | 0x809c77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindWeaponType["FindWeaponType"]
    FindWeaponType_caller["FindWeaponType"]
    FindWeaponType_caller --> FindWeaponType
    strcasecmp_callee["strcasecmp"]
    FindWeaponType -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x809c4c` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e28` | — | — | DATA | No | Yes |
| `0x321afc` | CWeaponInfo::FindWeaponType | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x887c70` | — | — | INDIRECTION | No | Yes |
| `0x910890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWeaponInfo::FindWeaponType | CWeaponInfo | WRITE | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

