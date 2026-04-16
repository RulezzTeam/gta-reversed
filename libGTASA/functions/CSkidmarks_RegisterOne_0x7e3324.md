# Function: `RegisterOne`

> **Qualified Name:** `CSkidmarks::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3324` |
| **Signature** | `void RegisterOne(UInt32 ID, CVector * Coors, float CarFrontX, float CarFrontY, bool * pMuddy, bool * pBloody, float Width)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7e3324` .. `0x7e333b` |

## Function Metadata

**Comment:**

skidmarks.cpp:560
DWARF DIE: 1285102
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3324
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void RegisterOne(UInt32 ID, CVector * Coors, float CarFrontX, float CarFrontY, bool * pMuddy, bool * pBloody, float Width)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterOne @ 0x7e333c | CSkidmarks
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool * | bool
 */

/* skidmarks.cpp:560
   DWARF DIE: 1285102
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSkidmarks::RegisterOne
               (UInt32 ID,CVector *Coors,float CarFrontX,float CarFrontY,bool *pMuddy,bool *pBloody,
               float Width)

{
                    /* Unresolved local var: eSkidmarkType type@[???] */
  if (*pBloody != false) {
    RegisterOne(ID,Coors,CarFrontX,CarFrontY,SKIDMARKTYPE_BLOODY,pBloody,Width);
    return;
  }
  RegisterOne(ID,Coors,CarFrontX,CarFrontY,(uint)*pMuddy,pBloody,Width);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x7e3328` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x7e3328` | **CBRANCH** | `` | `(ram, 0x7e3334, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7e3330` | **CALL** | `` | `(ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x7e3330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7e3334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 6 | `0x7e3338` | **CALL** | `` | `(ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 7 | `0x7e3338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7e3338` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Width | (register, 0x5040, 4) | ? | — | 8 | 13 | 5 |
| Coors | (register, 0x4008, 8) | ? | — | 8 | 13 | 5 |
| ID | (register, 0x4000, 4) | ? | — | 8 | 13 | 5 |
| CarFrontY | (register, 0x5020, 4) | ? | — | 8 | 13 | 5 |
| CarFrontX | (register, 0x5000, 4) | ? | — | 8 | 13 | 5 |
| pBloody | (register, 0x4018, 8) | ? | — | 1 | 13 | 12 |
| pMuddy | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Width | float | 1 |
| Coors | CVector * | 1 |
| ID | typedef UInt32 dword | 1 |
| CarFrontY | float | 1 |
| CarFrontX | float | 1 |
| pBloody | bool * | 1 |
| pMuddy | bool * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3324 | — |
| block_1 | BlockNode | B1 | 0x7e3334 | — |
| block_2 | BlockNode | B2 | 0x7e332c | — |
| stmt_0 | StmtNode | load | 0x7e3324 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3328 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7e3328 | 2 |
| expr_5 | ExprNode | None (ram, 0x7e3334, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x7e3330 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_8 | StmtNode | return | 0x7e3330 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7e3334 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7e3338 | 6 |
| expr_13 | ExprNode | None (ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_14 | StmtNode | return | 0x7e3338 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3338 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x7e3328 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7e3328 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3334, 1) |  | (ram, 0x7e3334, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7e3330 | (ram, 0x7e333c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3, 4), (register, 0x4018, 8), (register, 0x5040, 4)) |  | (ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 4 | 0x7e3330 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7e3334 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 6 | 0x7e3338 | (ram, 0x7e333c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x5040, 4)) |  | (ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 7 | 0x7e3338 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7e3338 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3324\n0x7e3328"]
    BB1["Block 1\n0x7e3334\n0x7e3338"]
    BB2["Block 2\n0x7e332c\n0x7e3330"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3324 | 0x7e3328 | 0 | 2 |
| 1 | 0x7e3334 | 0x7e3338 | 1 | 0 |
| 2 | 0x7e332c | 0x7e3330 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3324\n0x7e332b"]
    BB1["Block 1\n0x7e332c\n0x7e3333"]
    BB2["Block 2\n0x7e3334\n0x7e333b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3324 | 0x7e332b | 2 |
| 1 | 0x7e332c | 0x7e3333 | 2 |
| 2 | 0x7e3334 | 0x7e333b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Width | float |
| parameter | Coors | CVector * |
| parameter | ID | typedef UInt32 dword |
| parameter | CarFrontY | float |
| parameter | CarFrontX | float |
| parameter | pBloody | bool * |
| parameter | pMuddy | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e333c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7e333c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    RegisterOne_callee["RegisterOne"]
    RegisterOne -->|"call"| RegisterOne_callee
    RegisterOne_callee["RegisterOne"]
    RegisterOne -->|"call"| RegisterOne_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterOne` | `CSkidmarks` | `0x7e333c` | `0x7e3330` | No | No |  |
| `RegisterOne` | `CSkidmarks` | `0x7e333c` | `0x7e3338` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b08` | — | — | INDIRECTION | No | Yes |
| `0x90bf78` | — | — | DATA | No | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

