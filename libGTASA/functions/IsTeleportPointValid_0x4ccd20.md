# Function: `IsTeleportPointValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccd20` |
| **Signature** | `bool IsTeleportPointValid(CVector * initPosn, CVector * posn)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4ccd20` .. `0x4ccdaf` |

## Function Metadata

**Comment:**

entryexits.cpp:1598
DWARF DIE: 54a3de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccd20
 * Signature: bool IsTeleportPointValid(CVector * initPosn, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

/* entryexits.cpp:1598
   DWARF DIE: 54a3de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsTeleportPointValid(CVector *initPosn,CVector *posn)

{
  bool bVar1;
  CEntity *pCVar2;
  
  pCVar2 = CWorld::TestSphereAgainstWorld
                     ((CVector)posn->super_RwV3d,0.35,(CEntity *)0x0,true,true,true,true,true,false)
  ;
  if (pCVar2 == (CEntity *)0x0) {
    bVar1 = CWorld::GetIsLineOfSightClear(initPosn,posn,true,true,false,true,true,false,false);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccd3c` | **LOAD** | `(unique, 0x10000032, 12)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 1 | `0x4ccd3c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ccd64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x10000046, 12), (const, 0x3eb33333, 4),...` | Direct function call |
| 3 | `0x4ccd64` | **CAST** | `(unique, 0x10000046, 12)` | `(unique, 0x10000032, 12)` | Type cast without changing bit representation |
| 4 | `0x4ccd68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x4ccd68` | **CBRANCH** | `` | `(ram, 0x4ccd74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4ccd6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4ccd70` | **BRANCH** | `` | `(ram, 0x4ccda0, 1)` | Unconditional jump to target address |
| 8 | `0x4ccd98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 9 | `0x4ccda0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4ccdac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x4ccdac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 262 | 129 |
| bVar1 | (register, 0x4000, 1) | ? | — | 262 | 263 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 262 | 164 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 56 | 57 | 1 |
| posn | (register, 0x4008, 8) | ? | — | 98 | 264 | 166 |
| initPosn | (register, 0x4000, 8) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| initPosn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4ccda0 | COPY@0x4ccdac |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccd20 | — |
| block_1 | BlockNode | B1 | 0x4ccd74 | — |
| block_2 | BlockNode | B2 | 0x4ccd6c | — |
| block_3 | BlockNode | B3 | 0x4ccda0 | — |
| stmt_0 | StmtNode | load | 0x4ccd3c | 0 |
| expr_1 | ExprNode | (unique, 0x10000032, 12) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccd3c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4ccd64 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (unique, 0x10000046, 12), (const, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x4ccd64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 12) (unique, 0x10000032, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ccd68 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4ccd68 | 5 |
| expr_11 | ExprNode | None (ram, 0x4ccd74, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ccd6c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4ccd70 | 7 |
| expr_15 | ExprNode | None (ram, 0x4ccda0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4ccd98 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x4ccda0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4ccdac | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ccdac | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccd3c | (unique, 0x10000032, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000032, 12) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 1 | 0x4ccd3c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ccd64 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((unique, 0x10000046, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (unique, 0x10000046, 12), (const, 0x3eb33333, 4... | inferred |
| 3 | 0x4ccd64 | (unique, 0x10000046, 12) = cast((unique, 0x10000032, 12)) | (unique, 0x10000046, 12) | (unique, 0x10000032, 12) | inferred |
| 4 | 0x4ccd68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4ccd68 | if ((unique, 0x31600, 1)) goto (ram, 0x4ccd74, 1) |  | (ram, 0x4ccd74, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4ccd6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x4ccd70 | branch((ram, 0x4ccda0, 1)) |  | (ram, 0x4ccda0, 1) | inferred |
| 8 | 0x4ccd98 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x4ccda0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x4ccdac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x4ccdac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccd20\n0x4ccd68"]
    BB1["Block 1\n0x4ccd74\n0x4ccd9c"]
    BB2["Block 2\n0x4ccd6c\n0x4ccd70"]
    BB3["Block 3\n0x4ccda0\n0x4ccdac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccd20 | 0x4ccd68 | 0 | 2 |
| 1 | 0x4ccd74 | 0x4ccd9c | 1 | 1 |
| 2 | 0x4ccd6c | 0x4ccd70 | 1 | 1 |
| 3 | 0x4ccda0 | 0x4ccdac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccd20\n0x4ccd6b"]
    BB1["Block 1\n0x4ccd6c\n0x4ccd73"]
    BB2["Block 2\n0x4ccd74\n0x4ccd9f"]
    BB3["Block 3\n0x4ccda0\n0x4ccdaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccd20 | 0x4ccd6b | 19 |
| 1 | 0x4ccd6c | 0x4ccd73 | 2 |
| 2 | 0x4ccd74 | 0x4ccd9f | 11 |
| 3 | 0x4ccda0 | 0x4ccdaf | 4 |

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
| parameter | posn | CVector * |
| parameter | initPosn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTeleportPointValid["IsTeleportPointValid"]
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    IsTeleportPointValid -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsTeleportPointValid -->|"call"| GetIsLineOfSightClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4ccd64` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4ccd98` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ca8` | — | — | INDIRECTION | No | Yes |
| `0x8b5190` | — | — | DATA | No | Yes |
