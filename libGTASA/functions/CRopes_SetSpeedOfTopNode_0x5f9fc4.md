# Function: `SetSpeedOfTopNode`

> **Qualified Name:** `CRopes::SetSpeedOfTopNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9fc4` |
| **Signature** | `void SetSpeedOfTopNode(UInt32 ID, CVector Speed)` |
| **Return Type** | `void` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x5f9fc4` .. `0x5fa0d3` |

## Function Metadata

**Comment:**

Ropes.cpp:397
DWARF DIE: a9058c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f9fc4
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: void SetSpeedOfTopNode(UInt32 ID, CVector Speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:397
   DWARF DIE: a9058c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRopes::SetSpeedOfTopNode(UInt32 ID,CVector Speed)

{
  ulong uVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
  uVar1 = (ulong)ID;
  if ((aRopes[0].RopeType == '\0') || (aRopes[0].ID != uVar1)) {
    if ((aRopes[1].RopeType == '\0') || (aRopes[1].ID != uVar1)) {
      if ((aRopes[2].RopeType == '\0') || (aRopes[2].ID != uVar1)) {
        if ((aRopes[3].RopeType == '\0') || (aRopes[3].ID != uVar1)) {
          if ((aRopes[4].RopeType == '\0') || (aRopes[4].ID != uVar1)) {
            if ((aRopes[5].RopeType == '\0') || (aRopes[5].ID != uVar1)) {
              if ((aRopes[6].RopeType == '\0') || (aRopes[6].ID != uVar1)) {
                if (aRopes[7].RopeType == '\0') {
                  return;
                }
                if (aRopes[7].ID != uVar1) {
                  return;
                }
                lVar2 = 7;
              }
              else {
                lVar2 = 6;
              }
            }
            else {
              lVar2 = 5;
            }
          }
          else {
            lVar2 = 4;
          }
        }
        else {
          lVar2 = 3;
        }
      }
      else {
        lVar2 = 2;
      }
    }
    else {
      lVar2 = 1;
    }
  }
  else {
    lVar2 = 0;
  }
  aRopes[lVar2].aSpeeds[0].super_RwV3d.x = Speed.super_RwV3d.x;
  aRopes[lVar2].aSpeeds[0].super_RwV3d.y = Speed.super_RwV3d.y;
  aRopes[lVar2].aSpeeds[0].super_RwV3d.z = Speed.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9fc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5f9fc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5f9fc4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f9fcc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f9fd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5f9fd4` | **CBRANCH** | `` | `(ram, 0x5f9fec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f9fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4150, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5f9fe0` | **CBRANCH** | `` | `(ram, 0x5f9fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f9fe4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5f9fe8` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 10 | `0x5f9ff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5f9ff0` | **CBRANCH** | `` | `(ram, 0x5fa008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f9ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4490, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5f9ffc` | **CBRANCH** | `` | `(ram, 0x5fa008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5fa000` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 15 | `0x5fa004` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 16 | `0x5fa00c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x5fa00c` | **CBRANCH** | `` | `(ram, 0x5fa024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5fa014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd47d0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5fa018` | **CBRANCH** | `` | `(ram, 0x5fa024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5fa01c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 21 | `0x5fa020` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 22 | `0x5fa028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x5fa028` | **CBRANCH** | `` | `(ram, 0x5fa040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5fa030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4b10, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5fa034` | **CBRANCH** | `` | `(ram, 0x5fa040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5fa038` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 27 | `0x5fa03c` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 28 | `0x5fa048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x5fa048` | **CBRANCH** | `` | `(ram, 0x5fa060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5fa050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4e50, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5fa054` | **CBRANCH** | `` | `(ram, 0x5fa060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5fa058` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 33 | `0x5fa05c` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 34 | `0x5fa068` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x5fa068` | **CBRANCH** | `` | `(ram, 0x5fa080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5fa070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5190, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5fa074` | **CBRANCH** | `` | `(ram, 0x5fa080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5fa078` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 39 | `0x5fa07c` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 40 | `0x5fa088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x5fa088` | **CBRANCH** | `` | `(ram, 0x5fa0a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5fa090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd54d0, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5fa094` | **CBRANCH** | `` | `(ram, 0x5fa0a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5fa098` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 45 | `0x5fa09c` | **BRANCH** | `` | `(ram, 0x5fa0bc, 1)` | Unconditional jump to target address |
| 46 | `0x5fa0a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x5fa0a8` | **CBRANCH** | `` | `(ram, 0x5fa0d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5fa0b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5810, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5fa0b4` | **CBRANCH** | `` | `(ram, 0x5fa0d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5fa0b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 51 | `0x5fa0bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5fa0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5fa0c4` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5fa0c4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5fa0c4` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000048, 8), (register, 0x4048, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5fa0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5fa0c4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5fa0c4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5fa0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 75 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5fa0c8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5fa0c8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5fa0c8` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5fa0c8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5fa0c8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5fa0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5fa0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 97 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fa0cc` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5fa0cc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5fa0cc` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000068, 8), (register, 0x4048, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5fa0cc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5fa0cc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5fa0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5fa0d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 120 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 121 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 122 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 123 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 124 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 125 | `0x5fa0d0` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 126 | `0x5fa0d0` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 127 | `0x5fa0d0` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 128 | `0x5fa0d0` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 129 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 130 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 131 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 132 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 133 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 134 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 135 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 136 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 137 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 138 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 139 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 140 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 141 | `0x5fa0d0` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 142 | `0x5fa0d0` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 143 | `0x5fa0d0` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 144 | `0x5fa0d0` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 145 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 146 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 147 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 148 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 149 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 150 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 151 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 152 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 153 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 154 | `0x5fa0d0` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 155 | `0x5fa0d0` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 156 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 157 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 158 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 159 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 160 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 161 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 162 | `0x5fa0d0` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 163 | `0x5fa0d0` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 164 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 165 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 166 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 167 | `0x5fa0d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 169 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 170 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 171 | `0x5fa0d0` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 172 | `0x5fa0d0` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 173 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 174 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 175 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 176 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 177 | `0x5fa0d0` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 178 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 179 | `0x5fa0d0` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 180 | `0x5fa0d0` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 181 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 182 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 183 | `0x5fa0d0` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 184 | `0x5fa0d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Speed | (VARIABLE, 0x0, 12) | ? | — | 197 | 200 | 3 |
| uVar1 | (register, 0x4048, 8) | ? | — | 3 | 186 | 183 |
| ID | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| lVar2 | (register, 0x4048, 8) | ? | — | 323 | 511 | 188 |
| lVar2 | (register, 0x4048, 8) | ? | — | 22 | 323 | 301 |
| lVar2 | (register, 0x4048, 8) | ? | — | 53 | 323 | 270 |
| lVar2 | (register, 0x4048, 8) | ? | — | 73 | 323 | 250 |
| lVar2 | (register, 0x4048, 8) | ? | — | 95 | 323 | 228 |
| lVar2 | (register, 0x4048, 8) | ? | — | 119 | 323 | 204 |
| lVar2 | (register, 0x4048, 8) | ? | — | 143 | 323 | 180 |
| lVar2 | (register, 0x4048, 8) | ? | — | 169 | 323 | 154 |
| lVar2 | (register, 0x4048, 8) | ? | — | 195 | 323 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Speed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ID | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x5fa0bc | PTRADD@0x5fa0c4, PTRADD@0x5fa0c8, PTRADD@0x5fa0cc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f9fc4 | — |
| block_1 | BlockNode | B1 | 0x5f9fd8 | — |
| block_2 | BlockNode | B2 | 0x5f9fec | — |
| block_3 | BlockNode | B3 | 0x5f9ff4 | — |
| block_4 | BlockNode | B4 | 0x5fa008 | — |
| block_5 | BlockNode | B5 | 0x5fa010 | — |
| block_6 | BlockNode | B6 | 0x5fa024 | — |
| block_7 | BlockNode | B7 | 0x5fa02c | — |
| block_8 | BlockNode | B8 | 0x5fa040 | — |
| block_9 | BlockNode | B9 | 0x5fa04c | — |
| block_10 | BlockNode | B10 | 0x5fa060 | — |
| block_11 | BlockNode | B11 | 0x5fa06c | — |
| block_12 | BlockNode | B12 | 0x5fa080 | — |
| block_13 | BlockNode | B13 | 0x5fa08c | — |
| block_14 | BlockNode | B14 | 0x5fa0a0 | — |
| block_15 | BlockNode | B15 | 0x5fa0d0 | — |
| block_16 | BlockNode | B16 | 0x5fa0ac | — |
| block_17 | BlockNode | B17 | 0x5fa0d0 | — |
| block_18 | BlockNode | B18 | 0x5fa0b8 | — |
| block_19 | BlockNode | B19 | 0x5fa098 | — |
| block_20 | BlockNode | B20 | 0x5fa078 | — |
| block_21 | BlockNode | B21 | 0x5fa058 | — |
| block_22 | BlockNode | B22 | 0x5fa038 | — |
| block_23 | BlockNode | B23 | 0x5fa01c | — |
| block_24 | BlockNode | B24 | 0x5fa000 | — |
| block_25 | BlockNode | B25 | 0x5f9fe4 | — |
| block_26 | BlockNode | B26 | 0x5fa0bc | — |
| stmt_0 | StmtNode | assignment | 0x5f9fc4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f9fc4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f9fc4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f9fcc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f9fd4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5f9fd4 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f9fec, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f9fdc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcd4150, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5f9fe0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f9fec, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f9fe4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5f9fe8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f9ff0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5f9ff0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5fa008, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f9ff8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xcd4490, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5f9ffc | 13 |
| expr_27 | ExprNode | None (ram, 0x5fa008, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fa000 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5fa004 | 15 |
| expr_31 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa00c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5fa00c | 17 |
| expr_35 | ExprNode | None (ram, 0x5fa024, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fa014 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xcd47d0, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5fa018 | 19 |
| expr_39 | ExprNode | None (ram, 0x5fa024, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fa01c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5fa020 | 21 |
| expr_43 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fa028 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5fa028 | 23 |
| expr_47 | ExprNode | None (ram, 0x5fa040, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fa030 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xcd4b10, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5fa034 | 25 |
| expr_51 | ExprNode | None (ram, 0x5fa040, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fa038 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5fa03c | 27 |
| expr_55 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fa048 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5fa048 | 29 |
| expr_59 | ExprNode | None (ram, 0x5fa060, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fa050 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xcd4e50, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5fa054 | 31 |
| expr_63 | ExprNode | None (ram, 0x5fa060, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fa058 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5fa05c | 33 |
| expr_67 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fa068 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5fa068 | 35 |
| expr_71 | ExprNode | None (ram, 0x5fa080, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fa070 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xcd5190, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5fa074 | 37 |
| expr_75 | ExprNode | None (ram, 0x5fa080, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fa078 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5fa07c | 39 |
| expr_79 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fa088 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x5fa088 | 41 |
| expr_83 | ExprNode | None (ram, 0x5fa0a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fa090 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0xcd54d0, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5fa094 | 43 |
| expr_87 | ExprNode | None (ram, 0x5fa0a0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fa098 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5fa09c | 45 |
| expr_91 | ExprNode | None (ram, 0x5fa0bc, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fa0a8 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5fa0a8 | 47 |
| expr_95 | ExprNode | None (ram, 0x5fa0d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fa0b0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (ram, 0xcd5810, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5fa0b4 | 49 |
| expr_99 | ExprNode | None (ram, 0x5fa0d0, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fa0b8 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fa0bc | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_104 | StmtNode | store | 0x5fa0c4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fa0c4 | 53 |
| expr_107 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x1c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fa0c4 | 54 |
| expr_109 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x1c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fa0c4 | 55 |
| expr_111 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x1c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fa0c4 | 56 |
| expr_113 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x1c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fa0c4 | 57 |
| expr_115 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x1c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fa0c4 | 58 |
| expr_117 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x1c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa0c4 | 59 |
| expr_119 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x1c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa0c4 | 60 |
| expr_121 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x1c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa0c4 | 61 |
| expr_123 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x1c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fa0c4 | 62 |
| expr_125 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x1c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fa0c4 | 63 |
| expr_127 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x1c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fa0c4 | 64 |
| expr_129 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x1c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fa0c4 | 65 |
| expr_131 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x1c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa0c4 | 66 |
| expr_133 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x1c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fa0c4 | 67 |
| expr_135 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x1c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa0c4 | 68 |
| expr_137 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x1c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fa0c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fa0c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000048, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x5fa0c4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x180, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fa0c4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fa0c4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5fa0c8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fa0c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x1e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fa0c8 | 76 |
| expr_153 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x1e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fa0c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x1e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fa0c8 | 78 |
| expr_157 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x1e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fa0c8 | 79 |
| expr_159 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x1e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fa0c8 | 80 |
| expr_161 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x1e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fa0c8 | 81 |
| expr_163 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x1e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fa0c8 | 82 |
| expr_165 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x1e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fa0c8 | 83 |
| expr_167 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x1e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fa0c8 | 84 |
| expr_169 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x1e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fa0c8 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x1e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fa0c8 | 86 |
| expr_173 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x1e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fa0c8 | 87 |
| expr_175 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x1e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fa0c8 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x1e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fa0c8 | 89 |
| expr_179 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x1e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fa0c8 | 90 |
| expr_181 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x1e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fa0c8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fa0c8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000058, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x5fa0c8 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x180, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fa0c8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fa0c8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5fa0cc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fa0cc | 97 |
| expr_195 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fa0cc | 98 |
| expr_197 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fa0cc | 99 |
| expr_199 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fa0cc | 100 |
| expr_201 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x20, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fa0cc | 101 |
| expr_203 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x20, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fa0cc | 102 |
| expr_205 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fa0cc | 103 |
| expr_207 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x20, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fa0cc | 104 |
| expr_209 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x20, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fa0cc | 105 |
| expr_211 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x20, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fa0cc | 106 |
| expr_213 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fa0cc | 107 |
| expr_215 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x20, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fa0cc | 108 |
| expr_217 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x20, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fa0cc | 109 |
| expr_219 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fa0cc | 110 |
| expr_221 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x20, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fa0cc | 111 |
| expr_223 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x20, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fa0cc | 112 |
| expr_225 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x20, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fa0cc | 113 |
| expr_227 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fa0cc | 114 |
| expr_229 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000068, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x5fa0cc | 115 |
| expr_231 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x180, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fa0cc | 116 |
| expr_233 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fa0cc | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | return | 0x5fa0d0 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fa0d0 | 119 |
| expr_239 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fa0d0 | 120 |
| expr_241 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fa0d0 | 121 |
| expr_243 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fa0d0 | 122 |
| expr_245 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fa0d0 | 123 |
| expr_247 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fa0d0 | 124 |
| expr_249 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fa0d0 | 125 |
| expr_251 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fa0d0 | 126 |
| expr_253 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fa0d0 | 127 |
| expr_255 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fa0d0 | 128 |
| expr_257 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fa0d0 | 129 |
| expr_259 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fa0d0 | 130 |
| expr_261 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fa0d0 | 131 |
| expr_263 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fa0d0 | 132 |
| expr_265 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fa0d0 | 133 |
| expr_267 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fa0d0 | 134 |
| expr_269 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fa0d0 | 135 |
| expr_271 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fa0d0 | 136 |
| expr_273 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fa0d0 | 137 |
| expr_275 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fa0d0 | 138 |
| expr_277 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fa0d0 | 139 |
| expr_279 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fa0d0 | 140 |
| expr_281 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fa0d0 | 141 |
| expr_283 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fa0d0 | 142 |
| expr_285 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fa0d0 | 143 |
| expr_287 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fa0d0 | 144 |
| expr_289 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fa0d0 | 145 |
| expr_291 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fa0d0 | 146 |
| expr_293 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fa0d0 | 147 |
| expr_295 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fa0d0 | 148 |
| expr_297 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fa0d0 | 149 |
| expr_299 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fa0d0 | 150 |
| expr_301 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fa0d0 | 151 |
| expr_303 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fa0d0 | 152 |
| expr_305 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fa0d0 | 153 |
| expr_307 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fa0d0 | 154 |
| expr_309 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fa0d0 | 155 |
| expr_311 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fa0d0 | 156 |
| expr_313 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5fa0d0 | 157 |
| expr_315 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fa0d0 | 158 |
| expr_317 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5fa0d0 | 159 |
| expr_319 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fa0d0 | 160 |
| expr_321 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5fa0d0 | 161 |
| expr_323 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fa0d0 | 162 |
| expr_325 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fa0d0 | 163 |
| expr_327 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fa0d0 | 164 |
| expr_329 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fa0d0 | 165 |
| expr_331 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fa0d0 | 166 |
| expr_333 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_334 | StmtNode | return | 0x5fa0d0 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fa0d0 | 168 |
| expr_337 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fa0d0 | 169 |
| expr_339 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fa0d0 | 170 |
| expr_341 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fa0d0 | 171 |
| expr_343 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fa0d0 | 172 |
| expr_345 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fa0d0 | 173 |
| expr_347 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fa0d0 | 174 |
| expr_349 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fa0d0 | 175 |
| expr_351 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fa0d0 | 176 |
| expr_353 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fa0d0 | 177 |
| expr_355 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fa0d0 | 178 |
| expr_357 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5fa0d0 | 179 |
| expr_359 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fa0d0 | 180 |
| expr_361 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fa0d0 | 181 |
| expr_363 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fa0d0 | 182 |
| expr_365 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5fa0d0 | 183 |
| expr_367 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_368 | StmtNode | return | 0x5fa0d0 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f9fc4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5f9fc4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5f9fc4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5f9fcc | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x5f9fd4 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5f9fd4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9fec, 1) |  | (ram, 0x5f9fec, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5f9fdc | (register, 0x108, 1) = int_notequal((ram, 0xcd4150, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4150, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x5f9fe0 | if ((register, 0x108, 1)) goto (ram, 0x5f9fec, 1) |  | (ram, 0x5f9fec, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5f9fe4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5f9fe8 | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 10 | 0x5f9ff0 | (unique, 0x31500, 1) = int_equal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5f9ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa008, 1) |  | (ram, 0x5fa008, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5f9ff8 | (register, 0x108, 1) = int_notequal((ram, 0xcd4490, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4490, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x5f9ffc | if ((register, 0x108, 1)) goto (ram, 0x5fa008, 1) |  | (ram, 0x5fa008, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5fa000 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 15 | 0x5fa004 | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 16 | 0x5fa00c | (unique, 0x31500, 1) = int_equal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 17 | 0x5fa00c | if ((unique, 0x31500, 1)) goto (ram, 0x5fa024, 1) |  | (ram, 0x5fa024, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x5fa014 | (register, 0x108, 1) = int_notequal((ram, 0xcd47d0, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd47d0, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x5fa018 | if ((register, 0x108, 1)) goto (ram, 0x5fa024, 1) |  | (ram, 0x5fa024, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5fa01c | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 21 | 0x5fa020 | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 22 | 0x5fa028 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5fa028 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa040, 1) |  | (ram, 0x5fa040, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5fa030 | (register, 0x108, 1) = int_notequal((ram, 0xcd4b10, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4b10, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x5fa034 | if ((register, 0x108, 1)) goto (ram, 0x5fa040, 1) |  | (ram, 0x5fa040, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5fa038 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 27 | 0x5fa03c | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 28 | 0x5fa048 | (unique, 0x31500, 1) = int_equal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5fa048 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa060, 1) |  | (ram, 0x5fa060, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5fa050 | (register, 0x108, 1) = int_notequal((ram, 0xcd4e50, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd4e50, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x5fa054 | if ((register, 0x108, 1)) goto (ram, 0x5fa060, 1) |  | (ram, 0x5fa060, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5fa058 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 33 | 0x5fa05c | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 34 | 0x5fa068 | (unique, 0x31500, 1) = int_equal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 35 | 0x5fa068 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa080, 1) |  | (ram, 0x5fa080, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5fa070 | (register, 0x108, 1) = int_notequal((ram, 0xcd5190, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd5190, 8), (register, 0x4048, 8) | inferred |
| 37 | 0x5fa074 | if ((register, 0x108, 1)) goto (ram, 0x5fa080, 1) |  | (ram, 0x5fa080, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5fa078 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 39 | 0x5fa07c | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 40 | 0x5fa088 | (unique, 0x31500, 1) = int_equal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 41 | 0x5fa088 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa0a0, 1) |  | (ram, 0x5fa0a0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x5fa090 | (register, 0x108, 1) = int_notequal((ram, 0xcd54d0, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd54d0, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x5fa094 | if ((register, 0x108, 1)) goto (ram, 0x5fa0a0, 1) |  | (ram, 0x5fa0a0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5fa098 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 45 | 0x5fa09c | branch((ram, 0x5fa0bc, 1)) |  | (ram, 0x5fa0bc, 1) | inferred |
| 46 | 0x5fa0a8 | (unique, 0x31500, 1) = int_equal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 47 | 0x5fa0a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa0d0, 1) |  | (ram, 0x5fa0d0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x5fa0b0 | (register, 0x108, 1) = int_notequal((ram, 0xcd5810, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (ram, 0xcd5810, 8), (register, 0x4048, 8) | inferred |
| 49 | 0x5fa0b4 | if ((register, 0x108, 1)) goto (ram, 0x5fa0d0, 1) |  | (ram, 0x5fa0d0, 1), (register, 0x108, 1) | inferred |
| 50 | 0x5fa0b8 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 51 | 0x5fa0bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 52 | 0x5fa0c4 | *((unique, 0x100000f8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x5000, 4) | exact |
| 53 | 0x5fa0c4 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x1c, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x1c, 4) | inferred |
| 54 | 0x5fa0c4 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x1c, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x1c, 4) | inferred |
| 55 | 0x5fa0c4 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x1c, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x1c, 4) | inferred |
| 56 | 0x5fa0c4 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x1c, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x1c, 4) | inferred |
| 57 | 0x5fa0c4 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x1c, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x1c, 4) | inferred |
| 58 | 0x5fa0c4 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x1c, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x1c, 4) | inferred |
| 59 | 0x5fa0c4 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x1c, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x1c, 4) | inferred |
| 60 | 0x5fa0c4 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x1c, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x1c, 4) | inferred |
| 61 | 0x5fa0c4 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x1c, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x1c, 4) | inferred |
| 62 | 0x5fa0c4 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x1c, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x1c, 4) | inferred |
| 63 | 0x5fa0c4 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x1c, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x1c, 4) | inferred |
| 64 | 0x5fa0c4 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x1c, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x1c, 4) | inferred |
| 65 | 0x5fa0c4 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x1c, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x1c, 4) | inferred |
| 66 | 0x5fa0c4 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x1c, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x1c, 4) | inferred |
| 67 | 0x5fa0c4 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x1c, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x1c, 4) | inferred |
| 68 | 0x5fa0c4 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x1c, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x1c, 4) | inferred |
| 69 | 0x5fa0c4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 70 | 0x5fa0c4 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4048, 8), (const, 0x340, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000048, 8), (register, 0x4048, 8), (const, 0x340, 8) | inferred |
| 71 | 0x5fa0c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x180, 8) | inferred |
| 72 | 0x5fa0c4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5fa0c4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5fa0c8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 75 | 0x5fa0c8 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x1e, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x1e, 4) | inferred |
| 76 | 0x5fa0c8 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x1e, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x1e, 4) | inferred |
| 77 | 0x5fa0c8 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x1e, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x1e, 4) | inferred |
| 78 | 0x5fa0c8 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x1e, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x1e, 4) | inferred |
| 79 | 0x5fa0c8 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x1e, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x1e, 4) | inferred |
| 80 | 0x5fa0c8 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x1e, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x1e, 4) | inferred |
| 81 | 0x5fa0c8 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x1e, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x1e, 4) | inferred |
| 82 | 0x5fa0c8 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x1e, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x1e, 4) | inferred |
| 83 | 0x5fa0c8 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x1e, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x1e, 4) | inferred |
| 84 | 0x5fa0c8 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x1e, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x1e, 4) | inferred |
| 85 | 0x5fa0c8 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x1e, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x1e, 4) | inferred |
| 86 | 0x5fa0c8 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x1e, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x1e, 4) | inferred |
| 87 | 0x5fa0c8 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x1e, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x1e, 4) | inferred |
| 88 | 0x5fa0c8 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x1e, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x1e, 4) | inferred |
| 89 | 0x5fa0c8 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x1e, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x1e, 4) | inferred |
| 90 | 0x5fa0c8 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x1e, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x1e, 4) | inferred |
| 91 | 0x5fa0c8 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 92 | 0x5fa0c8 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x340, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000058, 8), (register, 0x4048, 8), (const, 0x340, 8) | inferred |
| 93 | 0x5fa0c8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x180, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x180, 8) | inferred |
| 94 | 0x5fa0c8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5fa0c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 96 | 0x5fa0cc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 97 | 0x5fa0cc | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x20, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x20, 4) | inferred |
| 98 | 0x5fa0cc | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x20, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x20, 4) | inferred |
| 99 | 0x5fa0cc | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x20, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x20, 4) | inferred |
| 100 | 0x5fa0cc | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x20, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x20, 4) | inferred |
| 101 | 0x5fa0cc | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x20, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x20, 4) | inferred |
| 102 | 0x5fa0cc | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x20, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x20, 4) | inferred |
| 103 | 0x5fa0cc | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x20, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x20, 4) | inferred |
| 104 | 0x5fa0cc | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x20, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x20, 4) | inferred |
| 105 | 0x5fa0cc | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x20, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x20, 4) | inferred |
| 106 | 0x5fa0cc | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x20, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x20, 4) | inferred |
| 107 | 0x5fa0cc | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x20, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x20, 4) | inferred |
| 108 | 0x5fa0cc | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x20, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x20, 4) | inferred |
| 109 | 0x5fa0cc | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x20, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x20, 4) | inferred |
| 110 | 0x5fa0cc | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x20, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x20, 4) | inferred |
| 111 | 0x5fa0cc | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x20, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x20, 4) | inferred |
| 112 | 0x5fa0cc | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x20, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x20, 4) | inferred |
| 113 | 0x5fa0cc | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 114 | 0x5fa0cc | (unique, 0x100000b8, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4048, 8), (const, 0x340, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000068, 8), (register, 0x4048, 8), (const, 0x340, 8) | inferred |
| 115 | 0x5fa0cc | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x180, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x180, 8) | inferred |
| 116 | 0x5fa0cc | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5fa0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5fa0d0 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x5fa0d0 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 120 | 0x5fa0d0 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 121 | 0x5fa0d0 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 122 | 0x5fa0d0 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 123 | 0x5fa0d0 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 124 | 0x5fa0d0 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 125 | 0x5fa0d0 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 126 | 0x5fa0d0 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 127 | 0x5fa0d0 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 128 | 0x5fa0d0 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 129 | 0x5fa0d0 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 130 | 0x5fa0d0 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 131 | 0x5fa0d0 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 132 | 0x5fa0d0 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 133 | 0x5fa0d0 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 134 | 0x5fa0d0 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 135 | 0x5fa0d0 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 136 | 0x5fa0d0 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 137 | 0x5fa0d0 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 138 | 0x5fa0d0 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 139 | 0x5fa0d0 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 140 | 0x5fa0d0 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 141 | 0x5fa0d0 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 142 | 0x5fa0d0 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 143 | 0x5fa0d0 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 144 | 0x5fa0d0 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 145 | 0x5fa0d0 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 146 | 0x5fa0d0 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 147 | 0x5fa0d0 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 148 | 0x5fa0d0 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 149 | 0x5fa0d0 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 150 | 0x5fa0d0 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 151 | 0x5fa0d0 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 152 | 0x5fa0d0 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 153 | 0x5fa0d0 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 154 | 0x5fa0d0 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 155 | 0x5fa0d0 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 156 | 0x5fa0d0 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 157 | 0x5fa0d0 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 158 | 0x5fa0d0 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 159 | 0x5fa0d0 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 160 | 0x5fa0d0 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 161 | 0x5fa0d0 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 162 | 0x5fa0d0 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 163 | 0x5fa0d0 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 164 | 0x5fa0d0 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 165 | 0x5fa0d0 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 166 | 0x5fa0d0 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 167 | 0x5fa0d0 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x5fa0d0 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 169 | 0x5fa0d0 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 170 | 0x5fa0d0 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 171 | 0x5fa0d0 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 172 | 0x5fa0d0 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 173 | 0x5fa0d0 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 174 | 0x5fa0d0 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 175 | 0x5fa0d0 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 176 | 0x5fa0d0 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 177 | 0x5fa0d0 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 178 | 0x5fa0d0 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 179 | 0x5fa0d0 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 180 | 0x5fa0d0 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 181 | 0x5fa0d0 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 182 | 0x5fa0d0 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 183 | 0x5fa0d0 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 184 | 0x5fa0d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9fc4\n0x5f9fd4"]
    BB1["Block 1\n0x5f9fd8\n0x5f9fe0"]
    BB2["Block 2\n0x5f9fec\n0x5f9ff0"]
    BB3["Block 3\n0x5f9ff4\n0x5f9ffc"]
    BB4["Block 4\n0x5fa008\n0x5fa00c"]
    BB5["Block 5\n0x5fa010\n0x5fa018"]
    BB6["Block 6\n0x5fa024\n0x5fa028"]
    BB7["Block 7\n0x5fa02c\n0x5fa034"]
    BB8["Block 8\n0x5fa040\n0x5fa048"]
    BB9["Block 9\n0x5fa04c\n0x5fa054"]
    BB10["Block 10\n0x5fa060\n0x5fa068"]
    BB11["Block 11\n0x5fa06c\n0x5fa074"]
    BB12["Block 12\n0x5fa080\n0x5fa088"]
    BB13["Block 13\n0x5fa08c\n0x5fa094"]
    BB14["Block 14\n0x5fa0a0\n0x5fa0a8"]
    BB15["Block 15\n0x5fa0d0\n0x5fa0d0"]
    BB16["Block 16\n0x5fa0ac\n0x5fa0b4"]
    BB17["Block 17\n0x5fa0d0\n0x5fa0d0"]
    BB18["Block 18\n0x5fa0b8\n0x5fa0b8"]
    BB19["Block 19\n0x5fa098\n0x5fa09c"]
    BB20["Block 20\n0x5fa078\n0x5fa07c"]
    BB21["Block 21\n0x5fa058\n0x5fa05c"]
    BB22["Block 22\n0x5fa038\n0x5fa03c"]
    BB23["Block 23\n0x5fa01c\n0x5fa020"]
    BB24["Block 24\n0x5fa000\n0x5fa004"]
    BB25["Block 25\n0x5f9fe4\n0x5f9fe8"]
    BB26["Block 26\n0x5fa0bc\n0x5fa0d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9fc4 | 0x5f9fd4 | 0 | 2 |
| 1 | 0x5f9fd8 | 0x5f9fe0 | 1 | 2 |
| 2 | 0x5f9fec | 0x5f9ff0 | 2 | 2 |
| 3 | 0x5f9ff4 | 0x5f9ffc | 1 | 2 |
| 4 | 0x5fa008 | 0x5fa00c | 2 | 2 |
| 5 | 0x5fa010 | 0x5fa018 | 1 | 2 |
| 6 | 0x5fa024 | 0x5fa028 | 2 | 2 |
| 7 | 0x5fa02c | 0x5fa034 | 1 | 2 |
| 8 | 0x5fa040 | 0x5fa048 | 2 | 2 |
| 9 | 0x5fa04c | 0x5fa054 | 1 | 2 |
| 10 | 0x5fa060 | 0x5fa068 | 2 | 2 |
| 11 | 0x5fa06c | 0x5fa074 | 1 | 2 |
| 12 | 0x5fa080 | 0x5fa088 | 2 | 2 |
| 13 | 0x5fa08c | 0x5fa094 | 1 | 2 |
| 14 | 0x5fa0a0 | 0x5fa0a8 | 2 | 2 |
| 15 | 0x5fa0d0 | 0x5fa0d0 | 1 | 0 |
| 16 | 0x5fa0ac | 0x5fa0b4 | 1 | 2 |
| 17 | 0x5fa0d0 | 0x5fa0d0 | 1 | 0 |
| 18 | 0x5fa0b8 | 0x5fa0b8 | 1 | 1 |
| 19 | 0x5fa098 | 0x5fa09c | 1 | 1 |
| 20 | 0x5fa078 | 0x5fa07c | 1 | 1 |
| 21 | 0x5fa058 | 0x5fa05c | 1 | 1 |
| 22 | 0x5fa038 | 0x5fa03c | 1 | 1 |
| 23 | 0x5fa01c | 0x5fa020 | 1 | 1 |
| 24 | 0x5fa000 | 0x5fa004 | 1 | 1 |
| 25 | 0x5f9fe4 | 0x5f9fe8 | 1 | 1 |
| 26 | 0x5fa0bc | 0x5fa0d0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9fc4\n0x5f9fd7"]
    BB1["Block 1\n0x5f9fd8\n0x5f9fe3"]
    BB2["Block 2\n0x5f9fe4\n0x5f9feb"]
    BB3["Block 3\n0x5f9fec\n0x5f9ff3"]
    BB4["Block 4\n0x5f9ff4\n0x5f9fff"]
    BB5["Block 5\n0x5fa000\n0x5fa007"]
    BB6["Block 6\n0x5fa008\n0x5fa00f"]
    BB7["Block 7\n0x5fa010\n0x5fa01b"]
    BB8["Block 8\n0x5fa01c\n0x5fa023"]
    BB9["Block 9\n0x5fa024\n0x5fa02b"]
    BB10["Block 10\n0x5fa02c\n0x5fa037"]
    BB11["Block 11\n0x5fa038\n0x5fa03f"]
    BB12["Block 12\n0x5fa040\n0x5fa04b"]
    BB13["Block 13\n0x5fa04c\n0x5fa057"]
    BB14["Block 14\n0x5fa058\n0x5fa05f"]
    BB15["Block 15\n0x5fa060\n0x5fa06b"]
    BB16["Block 16\n0x5fa06c\n0x5fa077"]
    BB17["Block 17\n0x5fa078\n0x5fa07f"]
    BB18["Block 18\n0x5fa080\n0x5fa08b"]
    BB19["Block 19\n0x5fa08c\n0x5fa097"]
    BB20["Block 20\n0x5fa098\n0x5fa09f"]
    BB21["Block 21\n0x5fa0a0\n0x5fa0ab"]
    BB22["Block 22\n0x5fa0ac\n0x5fa0b7"]
    BB23["Block 23\n0x5fa0b8\n0x5fa0bb"]
    BB24["Block 24\n0x5fa0bc\n0x5fa0cf"]
    BB25["Block 25\n0x5fa0d0\n0x5fa0d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB24
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f9fc4 | 0x5f9fd7 | 5 |
| 1 | 0x5f9fd8 | 0x5f9fe3 | 3 |
| 2 | 0x5f9fe4 | 0x5f9feb | 2 |
| 3 | 0x5f9fec | 0x5f9ff3 | 2 |
| 4 | 0x5f9ff4 | 0x5f9fff | 3 |
| 5 | 0x5fa000 | 0x5fa007 | 2 |
| 6 | 0x5fa008 | 0x5fa00f | 2 |
| 7 | 0x5fa010 | 0x5fa01b | 3 |
| 8 | 0x5fa01c | 0x5fa023 | 2 |
| 9 | 0x5fa024 | 0x5fa02b | 2 |
| 10 | 0x5fa02c | 0x5fa037 | 3 |
| 11 | 0x5fa038 | 0x5fa03f | 2 |
| 12 | 0x5fa040 | 0x5fa04b | 3 |
| 13 | 0x5fa04c | 0x5fa057 | 3 |
| 14 | 0x5fa058 | 0x5fa05f | 2 |
| 15 | 0x5fa060 | 0x5fa06b | 3 |
| 16 | 0x5fa06c | 0x5fa077 | 3 |
| 17 | 0x5fa078 | 0x5fa07f | 2 |
| 18 | 0x5fa080 | 0x5fa08b | 3 |
| 19 | 0x5fa08c | 0x5fa097 | 3 |
| 20 | 0x5fa098 | 0x5fa09f | 2 |
| 21 | 0x5fa0a0 | 0x5fa0ab | 3 |
| 22 | 0x5fa0ac | 0x5fa0b7 | 3 |
| 23 | 0x5fa0b8 | 0x5fa0bb | 1 |
| 24 | 0x5fa0bc | 0x5fa0cf | 5 |
| 25 | 0x5fa0d0 | 0x5fa0d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 14 | 17 |
| 16 | 18 |
| 13 | 19 |
| 11 | 20 |
| 9 | 21 |
| 7 | 22 |
| 5 | 23 |
| 3 | 24 |
| 1 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Speed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSpeedOfTopNode["SetSpeedOfTopNode"]
    SetSpeedOfTopNode_caller["SetSpeedOfTopNode"]
    SetSpeedOfTopNode_caller --> SetSpeedOfTopNode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSpeedOfTopNode` | `CRopes` | `0x329b90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e78` | — | — | DATA | No | Yes |
| `0x329b9c` | CRopes::SetSpeedOfTopNode | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879588` | — | — | INDIRECTION | No | Yes |
| `0x8d3920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRopes::SetSpeedOfTopNode | CRopes | DATA | Yes | Yes |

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

