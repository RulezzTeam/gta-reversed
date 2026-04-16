# Function: `PickAmbientGunFire`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::PickAmbientGunFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573398` |
| **Signature** | `void PickAmbientGunFire(CAEGlobalWeaponAudioEntity * this, Int32 * GunShots, eWeaponType * Weapon, Int32 * Delay)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x573398` .. `0x573427` |

## Function Metadata

**Comment:**

AEGlobalWeaponAudioEntity.cpp:386
DWARF DIE: 8a2fc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PickAmbientGunFire(CAEGlobalWeaponAudioEntity * this, Int32 * GunShots, eWeaponType * Weapon, Int32 * Delay)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x573398
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void PickAmbientGunFire(CAEGlobalWeaponAudioEntity * this, Int32 * GunShots, eWeaponType * Weapon, Int32 * Delay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: eWeaponType * | eWeaponType
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEGlobalWeaponAudioEntity.cpp:386
   DWARF DIE: 8a2fc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PickAmbientGunFire(CAEGlobalWeaponAudioEntity * this, Int32 *
   GunShots, eWeaponType * Weapon, Int32 * Delay) */

void __thiscall
CAEGlobalWeaponAudioEntity::PickAmbientGunFire
          (CAEGlobalWeaponAudioEntity *this,Int32 *GunShots,eWeaponType *Weapon,Int32 *Delay)

{
  Int32 IVar1;
  Int32 Max;
  
  IVar1 = CAEAudioUtility::GetRandomNumberInRange(0,1);
  if (IVar1 == 1) {
    IVar1 = CAEAudioUtility::GetRandomNumberInRange(2,4);
    *GunShots = IVar1;
    IVar1 = 500;
    Max = 0x4b0;
    *Weapon = WEAPONTYPE_PISTOL;
  }
  else {
    if (IVar1 != 0) {
      return;
    }
    IVar1 = CAEAudioUtility::GetRandomNumberInRange(4,0xe);
    *GunShots = IVar1;
    *Weapon = WEAPONTYPE_AK47;
    IVar1 = 0x5a;
    Max = 0x15e;
  }
  IVar1 = CAEAudioUtility::GetRandomNumberInRange(IVar1,Max);
  *Delay = IVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5733bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x5733c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2 | `0x5733c4` | **CBRANCH** | `` | `(ram, 0x5733f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5733c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5733c8` | **CBRANCH** | `` | `(ram, 0x573418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5733d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x4, 4), (const, 0xe, 4)` | Direct function call |
| 6 | `0x5733dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x5733e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1e, 4)` | Store value to memory address |
| 8 | `0x5733e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 9 | `0x5733e8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| 10 | `0x5733ec` | **BRANCH** | `` | `(ram, 0x573410, 1)` | Unconditional jump to target address |
| 11 | `0x5733f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| 12 | `0x5733fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 13 | `0x573404` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| 14 | `0x573408` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4b0, 4)` | Direct copy/assignment of a value |
| 15 | `0x57340c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x16, 4)` | Store value to memory address |
| 16 | `0x573410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 17 | `0x573410` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x573410` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x573414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4)` | Store value to memory address |
| 20 | `0x573424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x573424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 29 | 41 | 12 |
| IVar1 | (register, 0x4000, 4) | ? | — | 83 | 85 | 2 |
| IVar1 | (register, 0x4000, 4) | ? | — | 60 | 238 | 178 |
| IVar1 | (register, 0x4000, 4) | ? | — | 236 | 238 | 2 |
| IVar1 | (register, 0x4000, 4) | ? | — | 237 | 238 | 1 |
| IVar1 | (register, 0x4000, 4) | ? | — | 48 | 53 | 5 |
| IVar1 | (register, 0x4000, 4) | ? | — | 60 | 62 | 2 |
| Max | (register, 0x4008, 4) | ? | — | 60 | 243 | 183 |
| Max | (register, 0x4008, 4) | ? | — | 241 | 243 | 2 |
| Max | (register, 0x4008, 4) | ? | — | 242 | 243 | 1 |
| GunShots | (register, 0x4008, 8) | ? | — | 53 | 85 | 32 |
| Delay | (register, 0x4018, 8) | ? | — | 62 | 62 | 0 |
| Weapon | (register, 0x4010, 8) | ? | — | 55 | 90 | 35 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GunShots | Int32 * | 1 |
| Delay | Int32 * | 1 |
| Weapon | eWeaponType * | 1 |
| this | CAEGlobalWeaponAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | 0x573410 | CALL@0x573410 |
| Max | (register, 0x4008, 4) | 0x573410 | CALL@0x573410 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 26

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x573398 | — |
| block_1 | BlockNode | B1 | 0x5733f0 | — |
| block_2 | BlockNode | B2 | 0x5733c8 | — |
| block_3 | BlockNode | B3 | 0x573418 | — |
| block_4 | BlockNode | B4 | 0x5733cc | — |
| block_5 | BlockNode | B5 | 0x573410 | — |
| stmt_0 | StmtNode | call | 0x5733bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5733c0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5733c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x5733f0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5733c8 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5733c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x573418, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5733d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x4, 4), (const, 0xe, 4) | — | — |
| stmt_12 | StmtNode | store | 0x5733dc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x5733e0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5733e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x5a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5733e8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0x15e, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5733ec | 10 |
| expr_21 | ExprNode | None (ram, 0x573410, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5733f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x2, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5733fc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x573404 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x1f4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x573408 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x4b0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x57340c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x16, 4) | — | — |
| stmt_32 | StmtNode | call | 0x573410 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x573410 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x573410 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | store | 0x573414 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | return | 0x573424 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x573424 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5733bc | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 1 | 0x5733c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 2 | 0x5733c4 | if ((register, 0x108, 1)) goto (ram, 0x5733f0, 1) |  | (ram, 0x5733f0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5733c8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5733c8 | if ((unique, 0x31300, 1)) goto (ram, 0x573418, 1) |  | (ram, 0x573418, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x5733d4 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x4, 4), (const, 0xe, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x4, 4), (const, 0xe, 4) | inferred |
| 6 | 0x5733dc | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 7 | 0x5733e0 | *((register, 0x4010, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1e, 4) | exact |
| 8 | 0x5733e4 | (register, 0x4000, 4) = copy((const, 0x5a, 4)) | (register, 0x4000, 4) | (const, 0x5a, 4) | inferred |
| 9 | 0x5733e8 | (register, 0x4008, 4) = copy((const, 0x15e, 4)) | (register, 0x4008, 4) | (const, 0x15e, 4) | inferred |
| 10 | 0x5733ec | branch((ram, 0x573410, 1)) |  | (ram, 0x573410, 1) | inferred |
| 11 | 0x5733f8 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x2, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x2, 4), (const, 0x4, 4) | inferred |
| 12 | 0x5733fc | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 13 | 0x573404 | (register, 0x4000, 4) = copy((const, 0x1f4, 4)) | (register, 0x4000, 4) | (const, 0x1f4, 4) | inferred |
| 14 | 0x573408 | (register, 0x4008, 4) = copy((const, 0x4b0, 4)) | (register, 0x4008, 4) | (const, 0x4b0, 4) | inferred |
| 15 | 0x57340c | *((register, 0x4010, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x16, 4) | exact |
| 16 | 0x573410 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x573410 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x573410 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x573414 | *((register, 0x4018, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | exact |
| 20 | 0x573424 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x573424 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x573398\n0x5733c4"]
    BB1["Block 1\n0x5733f0\n0x57340c"]
    BB2["Block 2\n0x5733c8\n0x5733c8"]
    BB3["Block 3\n0x573418\n0x573424"]
    BB4["Block 4\n0x5733cc\n0x5733ec"]
    BB5["Block 5\n0x573410\n0x573424"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573398 | 0x5733c4 | 0 | 2 |
| 1 | 0x5733f0 | 0x57340c | 1 | 1 |
| 2 | 0x5733c8 | 0x5733c8 | 1 | 2 |
| 3 | 0x573418 | 0x573424 | 1 | 0 |
| 4 | 0x5733cc | 0x5733ec | 1 | 1 |
| 5 | 0x573410 | 0x573424 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x573398\n0x5733c7"]
    BB1["Block 1\n0x5733c8\n0x5733cb"]
    BB2["Block 2\n0x5733cc\n0x5733ef"]
    BB3["Block 3\n0x5733f0\n0x57340f"]
    BB4["Block 4\n0x573410\n0x573417"]
    BB5["Block 5\n0x573418\n0x573427"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x573398 | 0x5733c7 | 12 |
| 1 | 0x5733c8 | 0x5733cb | 1 |
| 2 | 0x5733cc | 0x5733ef | 9 |
| 3 | 0x5733f0 | 0x57340f | 8 |
| 4 | 0x573410 | 0x573417 | 2 |
| 5 | 0x573418 | 0x573427 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GunShots | Int32 * |
| parameter | Delay | Int32 * |
| parameter | Weapon | eWeaponType * |
| parameter | this | CAEGlobalWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PickAmbientGunFire["PickAmbientGunFire"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PickAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PickAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PickAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PickAmbientGunFire -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5733bc` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5733d4` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5733f8` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573410` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766c8` | — | — | INDIRECTION | No | Yes |
| `0x8c77c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEGlobalWeaponAudioEntity::PickAmbientGunFire | CAEGlobalWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEGlobalWeaponAudioEntity`

```mermaid
classDiagram
    class CAEGlobalWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        CPhysical * m_pGunFirePhysical
        int8 m_nLastMissileFrequencyIndex
        undefined ?
        undefined ?
        AddAudioEvent()
        ServiceAmbientGunFire()
        AddAudioEvent()
        ProjectileFire()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f610`
