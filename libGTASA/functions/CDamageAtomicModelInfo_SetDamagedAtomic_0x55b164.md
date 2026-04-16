# Function: `SetDamagedAtomic`

> **Qualified Name:** `CDamageAtomicModelInfo::SetDamagedAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b164` |
| **Signature** | `void SetDamagedAtomic(CDamageAtomicModelInfo * this, RpAtomic * pAtomic)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageAtomicModelInfo` |
| **Class** | `CDamageAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55b164` .. `0x55b1bf` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:469
DWARF DIE: 7f5310
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDamagedAtomic(CDamageAtomicModelInfo * this, RpAtomic * pAtomic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b164
 * Qualified namespace: CDamageAtomicModelInfo
 * Class / struct (namespace): CDamageAtomicModelInfo
 * Signature: void SetDamagedAtomic(CDamageAtomicModelInfo * this, RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCBPCPipelineAttached @ 0x32c0a0 | CCustomBuildingRenderer
 * CALLEE: AtomicSetup @ 0x32ef50 | CCustomBuildingRenderer
 * CALLEE: IsCCPCPipelineAttached @ 0x31e440 | CCarFXRenderer
 * CALLEE: SetCustomFXAtomicRenderPipelinesVMICB @ 0x31b780 | CCarFXRenderer
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 */

/* AtomicModelInfo.cpp:469
   DWARF DIE: 7f5310
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDamagedAtomic(CDamageAtomicModelInfo * this, RpAtomic *
   pAtomic) */

void __thiscall
CDamageAtomicModelInfo::SetDamagedAtomic(CDamageAtomicModelInfo *this,RpAtomic *pAtomic)

{
  RwBool RVar1;
  
  this->m_pDamageAtomic = pAtomic;
  RVar1 = CCustomBuildingRenderer::IsCBPCPipelineAttached(pAtomic);
  if (RVar1 != 0) {
    CCustomBuildingRenderer::AtomicSetup(pAtomic);
    return;
  }
  RVar1 = CCarFXRenderer::IsCCPCPipelineAttached(pAtomic);
  if (RVar1 != 0) {
    CCarFXRenderer::SetCustomFXAtomicRenderPipelinesVMICB(pAtomic,(void *)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x55b174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b17c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c0a0, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x55b180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x55b180` | **CBRANCH** | `` | `(ram, 0x55b194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55b190` | **CALL** | `` | `(ram, 0x32ef50, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x55b190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x55b198` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e440, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x55b19c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x55b19c` | **CBRANCH** | `` | `(ram, 0x55b1b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55b1b0` | **CALL** | `` | `(ram, 0x31b780, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x55b1b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x55b1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 127 | 127 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 21 | 22 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 38 | 39 | 1 |
| pAtomic | (register, 0x4008, 8) | ? | — | 18 | 52 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageAtomicModelInfo * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b164 | — |
| block_1 | BlockNode | B1 | 0x55b194 | — |
| block_2 | BlockNode | B2 | 0x55b1b4 | — |
| block_3 | BlockNode | B3 | 0x55b1a0 | — |
| block_4 | BlockNode | B4 | 0x55b184 | — |
| stmt_0 | StmtNode | store | 0x55b174 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b174 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55b17c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32c0a0, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b180 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x55b180 | 4 |
| expr_9 | ExprNode | None (ram, 0x55b194, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55b190 | 5 |
| expr_11 | ExprNode | None (ram, 0x32ef50, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | return | 0x55b190 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55b198 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31e440, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b19c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x55b19c | 9 |
| expr_19 | ExprNode | None (ram, 0x55b1b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x55b1b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b780, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x55b1b0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x55b1bc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b174 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x55b174 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x55b17c | (register, 0x4000, 4) = (ram, 0x32c0a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c0a0, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x55b180 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x55b180 | if ((unique, 0x31500, 1)) goto (ram, 0x55b194, 1) |  | (ram, 0x55b194, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x55b190 | (ram, 0x32ef50, 8)((register, 0x4008, 8)) |  | (ram, 0x32ef50, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x55b190 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x55b198 | (register, 0x4000, 4) = (ram, 0x31e440, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31e440, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x55b19c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x55b19c | if ((unique, 0x31500, 1)) goto (ram, 0x55b1b4, 1) |  | (ram, 0x55b1b4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x55b1b0 | (ram, 0x31b780, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31b780, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55b1b0 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x55b1bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55b164\n0x55b180"]
    BB1["Block 1\n0x55b194\n0x55b19c"]
    BB2["Block 2\n0x55b1b4\n0x55b1bc"]
    BB3["Block 3\n0x55b1a0\n0x55b1b0"]
    BB4["Block 4\n0x55b184\n0x55b190"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b164 | 0x55b180 | 0 | 2 |
| 1 | 0x55b194 | 0x55b19c | 1 | 2 |
| 2 | 0x55b1b4 | 0x55b1bc | 1 | 0 |
| 3 | 0x55b1a0 | 0x55b1b0 | 1 | 0 |
| 4 | 0x55b184 | 0x55b190 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55b164\n0x55b183"]
    BB1["Block 1\n0x55b184\n0x55b193"]
    BB2["Block 2\n0x55b194\n0x55b19f"]
    BB3["Block 3\n0x55b1a0\n0x55b1b3"]
    BB4["Block 4\n0x55b1b4\n0x55b1bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b164 | 0x55b183 | 8 |
| 1 | 0x55b184 | 0x55b193 | 4 |
| 2 | 0x55b194 | 0x55b19f | 3 |
| 3 | 0x55b1a0 | 0x55b1b3 | 5 |
| 4 | 0x55b1b4 | 0x55b1bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageAtomicModelInfo * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c0a0, 8) |
| call_arg | callee: (ram, 0x32ef50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31e440, 8) |
| call_arg | callee: (ram, 0x31b780, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDamagedAtomic["SetDamagedAtomic"]
    SetDamagedAtomic_caller["SetDamagedAtomic"]
    SetDamagedAtomic_caller --> SetDamagedAtomic
    IsCBPCPipelineAttached_callee["IsCBPCPipelineAttached"]
    SetDamagedAtomic -->|"call"| IsCBPCPipelineAttached_callee
    AtomicSetup_callee["AtomicSetup"]
    SetDamagedAtomic -->|"call"| AtomicSetup_callee
    IsCCPCPipelineAttached_callee["IsCCPCPipelineAttached"]
    SetDamagedAtomic -->|"call"| IsCCPCPipelineAttached_callee
    SetCustomFXAtomicRenderPipelinesVMICB_callee["SetCustomFXAtomicRenderPipelinesVMICB"]
    SetDamagedAtomic -->|"call"| SetCustomFXAtomicRenderPipelinesVMICB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDamagedAtomic` | `CDamageAtomicModelInfo` | `0x31e2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x32c0a0` | `0x55b17c` | No | Yes | IsCBPCPipelineAttached |
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x32ef50` | `0x55b190` | No | Yes | AtomicSetup |
| `IsCCPCPipelineAttached` | `CCarFXRenderer` | `0x31e440` | `0x55b198` | No | Yes | IsCCPCPipelineAttached |
| `SetCustomFXAtomicRenderPipelinesVMICB` | `CCarFXRenderer` | `0x31b780` | `0x55b1b0` | No | Yes | SetCustomFXAtomicRenderPipelinesVMICB |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940200` | — | — | DATA | No | Yes |
| `0x31e2ac` | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8754a0` | — | — | INDIRECTION | No | Yes |
| `0x8c31d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CDamageAtomicModelInfo`

```mermaid
classDiagram
    class CDamageAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        RpAtomic * m_pDamageAtomic
        SetDamagedAtomic()
        virtual Init()
        SetDamagedAtomic()
        virtual CreateInstance()
        virtual CreateInstance()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ef70`
