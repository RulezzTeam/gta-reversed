# Function: `Update`

> **Qualified Name:** `CPlaneTrails::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca174` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrails` |
| **Class** | `CPlaneTrails` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x7ca174` .. `0x7ca493` |

## Function Metadata

**Comment:**

fluff.cpp:2543
DWARF DIE: 12269b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca174
 * Qualified namespace: CPlaneTrails
 * Class / struct (namespace): CPlaneTrails
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RegisterPoint @ 0x7ca734 | CPlaneTrail
 * CALLEE: UpdateCoronaCoors @ 0x31e620 | CCoronas
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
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
 * TYPE: float | float
 */

/* fluff.cpp:2543
   DWARF DIE: 12269b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlaneTrails::Update(void)

{
  float fVar1;
  float fVar2;
  CVector Coors;
  CVector Coors_00;
  CVector Coors_01;
  CVector local_60;
  
                    /* Unresolved local var: CVector Coors@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
  if (1 < MobileSettings::settings[0].value) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar2 = (float)(CTimer::m_snTimeInMilliseconds & 0x1ffff) * 4.79369e-05;
                    /* Begin: inline float Sin(float f) */
    fVar1 = sinf(fVar2);
                    /* Begin: inline float Cos(float f) */
    fVar2 = cosf(fVar2);
    local_60.super_RwV3d.z = 550.0;
    Coors.super_RwV3d.y = fVar2 * 2200.0;
    Coors.super_RwV3d.x = fVar1 * 2590.0;
    Coors.super_RwV3d.z = 550.0;
    local_60.super_RwV3d.x = fVar1 * 2590.0;
    local_60.super_RwV3d.y = Coors.super_RwV3d.y;
    CPlaneTrail::RegisterPoint(aArray,Coors);
    if (0xf < CClock::ms_nGameClockHours - 7) {
      if ((CTimer::m_snTimeInMilliseconds._1_1_ >> 1 & 1) == 0) {
        CCoronas::UpdateCoronaCoors(0x65,&local_60,2000.0,0.0);
      }
      else {
        CCoronas::RegisterCorona
                  (0x65,(CEntity *)0x0,0xff,'\0','\0',0xff,&local_60,5.0,2000.0,'\x01','\0','\0',
                   '\0','\0',0.0,false,1.5,false,15.0,false,false);
      }
    }
    fVar2 = (float)(CTimer::m_snTimeInMilliseconds & 0x1ffff) * 4.79369e-05;
                    /* Begin: inline float Sin(float f) */
    fVar1 = sinf(fVar2);
                    /* Begin: inline float Cos(float f) */
    fVar2 = cosf(fVar2);
    local_60.super_RwV3d.z = 500.0;
    Coors_00.super_RwV3d.y = fVar2 * -2600.0;
    Coors_00.super_RwV3d.x = fVar1 * 2000.0;
    Coors_00.super_RwV3d.z = 500.0;
    local_60.super_RwV3d.x = fVar1 * 2000.0;
    local_60.super_RwV3d.y = Coors_00.super_RwV3d.y;
    CPlaneTrail::RegisterPoint(aArray + 1,Coors_00);
    if (0xe < CClock::ms_nGameClockHours - 7) {
      if ((CTimer::m_snTimeInMilliseconds + 0x15e >> 9 & 1) == 0) {
        CCoronas::UpdateCoronaCoors(0x66,&local_60,2000.0,0.0);
      }
      else {
        CCoronas::RegisterCorona
                  (0x66,(CEntity *)0x0,0xff,0xff,0x80,0xff,&local_60,5.0,2000.0,'\x01','\0','\0',
                   '\0','\0',0.0,false,1.5,false,15.0,false,false);
      }
    }
    fVar2 = (float)(CTimer::m_snTimeInMilliseconds & 0x1ffff) * 4.79369e-05;
                    /* Begin: inline float Cos(float f) */
    fVar1 = cosf(fVar2);
                    /* Begin: inline float Sin(float f) */
    fVar2 = sinf(fVar2);
    local_60.super_RwV3d.z = 600.0;
    Coors_01.super_RwV3d.y = fVar2 * 1300.0;
    Coors_01.super_RwV3d.x = fVar1 * 2100.0;
    Coors_01.super_RwV3d.z = 600.0;
    local_60.super_RwV3d.x = fVar1 * 2100.0;
    local_60.super_RwV3d.y = Coors_01.super_RwV3d.y;
    CPlaneTrail::RegisterPoint(aArray + 2,Coors_01);
    if (0xe < CClock::ms_nGameClockHours - 6) {
      if ((CTimer::m_snTimeInMilliseconds + 200 >> 9 & 1) == 0) {
        CCoronas::UpdateCoronaCoors(0x67,&local_60,2000.0,0.0);
      }
      else {
        CCoronas::RegisterCorona
                  (0x67,(CEntity *)0x0,0xff,0xff,0xff,0xff,&local_60,5.0,2000.0,'\x01','\0','\0',
                   '\0','\0',0.0,false,1.5,false,15.0,false,false);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 1 | `0x7ca184` | **CBRANCH** | `` | `(ram, 0x7ca490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ca1b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| 3 | `0x7ca1bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7ca1bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 5 | `0x7ca1c0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x38490fdb, 4)` | Floating-point multiplication |
| 6 | `0x7ca1c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 7 | `0x7ca1c8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ca1c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ca1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ca1d4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x4521e000, 4)` | Floating-point multiplication |
| 11 | `0x7ca1dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 12 | `0x7ca1dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ca1dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ca1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ca1f0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x44098000, 4)` | Direct copy/assignment of a value |
| 16 | `0x7ca1f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x45098000, 4)` | Floating-point multiplication |
| 17 | `0x7ca214` | **CALL** | `` | `(ram, 0x7ca734, 8), (unique, 0x100001b6, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 18 | `0x7ca214` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 19 | `0x7ca214` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 20 | `0x7ca214` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000021e, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ca214` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000022a, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ca214` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ca214` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ca214` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ca214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ca214` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ca214` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x44098000, 4)` | Direct copy/assignment of a value |
| 28 | `0x7ca214` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 29 | `0x7ca214` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 30 | `0x7ca214` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 31 | `0x7ca224` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 32 | `0x7ca224` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7ca228` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 34 | `0x7ca22c` | **CBRANCH** | `` | `(ram, 0x7ca2b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7ca230` | **SUBPIECE** | `(ram, 0xcdc559, 1)` | `(ram, 0xcdc558, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7ca234` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x7ca234` | **CBRANCH** | `` | `(ram, 0x7ca254, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7ca234` | **INT_RIGHT** | `(unique, 0x100001b0, 1)` | `(ram, 0xcdc559, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x7ca234` | **INT_AND** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x7ca244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ca24c` | **CALL** | `` | `(ram, 0x31e620, 8), (const, 0x65, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 42 | `0x7ca24c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ca24c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ca24c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ca24c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ca24c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ca24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ca250` | **BRANCH** | `` | `(ram, 0x7ca2b0, 1)` | Unconditional jump to target address |
| 49 | `0x7ca274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ca2ac` | **CALL** | `` | `(ram, 0x32ba80, 8), (const, 0x65, 8), (const, 0x0, 8), (const, 0xff, ...` | Direct function call |
| 51 | `0x7ca2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ca2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ca2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ca2ac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ca2ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ca2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ca2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7ca2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7ca2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7ca2b0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7ca2b0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7ca2b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7ca2b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| 64 | `0x7ca2b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7ca2b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 66 | `0x7ca2bc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x38490fdb, 4)` | Floating-point multiplication |
| 67 | `0x7ca2c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 68 | `0x7ca2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ca2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ca2c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ca2c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ca2c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ca2c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ca2d0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 75 | `0x7ca2d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 76 | `0x7ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ca2d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ca2d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ca2d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ca2e8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 83 | `0x7ca2f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc5228000, 4)` | Floating-point multiplication |
| 84 | `0x7ca304` | **CALL** | `` | `(ram, 0x7ca734, 8), (unique, 0x100001c6, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 85 | `0x7ca304` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 86 | `0x7ca304` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 87 | `0x7ca304` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000222, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ca304` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000022e, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ca304` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ca304` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ca304` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ca304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ca304` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ca304` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7ca304` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 96 | `0x7ca304` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 97 | `0x7ca304` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 98 | `0x7ca304` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 99 | `0x7ca30c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 100 | `0x7ca30c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x7ca310` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 102 | `0x7ca314` | **CBRANCH** | `` | `(ram, 0x7ca394, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7ca31c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Integer addition |
| 104 | `0x7ca320` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x22f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x7ca320` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 106 | `0x7ca320` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x7ca320` | **CBRANCH** | `` | `(ram, 0x7ca33c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7ca328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ca334` | **CALL** | `` | `(ram, 0x31e620, 8), (const, 0x66, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 110 | `0x7ca334` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ca334` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7ca334` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ca334` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ca334` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ca334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ca338` | **BRANCH** | `` | `(ram, 0x7ca394, 1)` | Unconditional jump to target address |
| 117 | `0x7ca35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ca390` | **CALL** | `` | `(ram, 0x32ba80, 8), (const, 0x66, 8), (const, 0x0, 8), (const, 0xff, ...` | Direct function call |
| 119 | `0x7ca390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ca390` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ca390` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ca390` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ca390` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ca390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ca394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7ca394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7ca394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7ca394` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7ca394` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7ca394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7ca398` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| 132 | `0x7ca39c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x7ca39c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 134 | `0x7ca3a0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x38490fdb, 4)` | Floating-point multiplication |
| 135 | `0x7ca3a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 136 | `0x7ca3a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ca3a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ca3a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ca3a8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ca3a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ca3a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ca3b4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x45034000, 4)` | Floating-point multiplication |
| 143 | `0x7ca3bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 144 | `0x7ca3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ca3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ca3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ca3bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ca3bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ca3bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ca3cc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x44160000, 4)` | Direct copy/assignment of a value |
| 151 | `0x7ca3d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44a28000, 4)` | Floating-point multiplication |
| 152 | `0x7ca3e8` | **CALL** | `` | `(ram, 0x7ca734, 8), (unique, 0x100001d6, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 153 | `0x7ca3e8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 154 | `0x7ca3e8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 155 | `0x7ca3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000226, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ca3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000232, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ca3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ca3e8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ca3e8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ca3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ca3e8` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7ca3e8` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7ca3e8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x44160000, 4)` | Direct copy/assignment of a value |
| 164 | `0x7ca3e8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 165 | `0x7ca3e8` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 166 | `0x7ca3e8` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 167 | `0x7ca3f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer subtraction |
| 168 | `0x7ca3f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x7ca3f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 170 | `0x7ca3f8` | **CBRANCH** | `` | `(ram, 0x7ca478, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7ca400` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Integer addition |
| 172 | `0x7ca404` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x22f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x7ca404` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 174 | `0x7ca404` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x7ca404` | **CBRANCH** | `` | `(ram, 0x7ca420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7ca40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ca418` | **CALL** | `` | `(ram, 0x31e620, 8), (const, 0x67, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 178 | `0x7ca418` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ca418` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ca418` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ca418` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ca418` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ca418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ca41c` | **BRANCH** | `` | `(ram, 0x7ca478, 1)` | Unconditional jump to target address |
| 185 | `0x7ca440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7ca474` | **CALL** | `` | `(ram, 0x32ba80, 8), (const, 0x67, 8), (const, 0x0, 8), (const, 0xff, ...` | Direct function call |
| 187 | `0x7ca474` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ca474` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ca474` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ca474` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ca474` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ca474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ca490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 194 | `0x7ca490` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 195 | `0x7ca490` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7ca490` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 197 | `0x7ca490` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7ca490` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 199 | `0x7ca490` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (unique, 0x1000021e, 4) | ? | — | 2480 | 2790 | 310 |
| local_60 | (unique, 0x10000222, 4) | ? | — | 2485 | 2791 | 306 |
| local_60 | (unique, 0x10000226, 4) | ? | — | 2490 | 2792 | 302 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2480 | 2496 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2482 | 2496 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2481 | 2496 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2483 | 2496 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2483 | 2484 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2484 | 2484 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2485 | 2495 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2487 | 2495 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2486 | 2495 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2488 | 2495 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2488 | 2489 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2489 | 2489 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2490 | 2492 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2492 | 2492 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2491 | 2491 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 133 | 797 | 664 |
| fVar1 | (register, 0x5000, 4) | ? | — | 78 | 86 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 206 | 214 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 334 | 342 | 8 |
| Coors_01 | (VARIABLE, 0x0, 12) | ? | — | 389 | 809 | 420 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 261 | 803 | 542 |
| fVar2 | (register, 0x5000, 4) | ? | — | 95 | 109 | 14 |
| fVar2 | (register, 0x5000, 4) | ? | — | 223 | 241 | 18 |
| fVar2 | (register, 0x5000, 4) | ? | — | 351 | 369 | 18 |
| fVar2 | (register, 0x5100, 4) | ? | — | 69 | 95 | 26 |
| fVar2 | (register, 0x5120, 4) | ? | — | 197 | 223 | 26 |
| fVar2 | (register, 0x5120, 4) | ? | — | 325 | 351 | 26 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7ca2b0 | INDIRECT@0x7ca2c4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7ca394 | INDIRECT@0x7ca3a8 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 64

## Decompiler AST

Nodes: 415 | Edges: 414

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca174 | — |
| block_1 | BlockNode | B1 | 0x7ca188 | — |
| block_2 | BlockNode | B2 | 0x7ca230 | — |
| block_3 | BlockNode | B3 | 0x7ca254 | — |
| block_4 | BlockNode | B4 | 0x7ca238 | — |
| block_5 | BlockNode | B5 | 0x7ca2b0 | — |
| block_6 | BlockNode | B6 | 0x7ca318 | — |
| block_7 | BlockNode | B7 | 0x7ca33c | — |
| block_8 | BlockNode | B8 | 0x7ca324 | — |
| block_9 | BlockNode | B9 | 0x7ca394 | — |
| block_10 | BlockNode | B10 | 0x7ca3fc | — |
| block_11 | BlockNode | B11 | 0x7ca420 | — |
| block_12 | BlockNode | B12 | 0x7ca408 | — |
| block_13 | BlockNode | B13 | 0x7ca490 | — |
| stmt_0 | StmtNode | assignment | 0x7ca184 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7ca184 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ca490, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca1b8 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x1ffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ca1bc | 3 |
| expr_7 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca1bc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca1c0 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x38490fdb, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7ca1c8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca1c8 | 7 |
| expr_15 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ca1c8 | 8 |
| expr_17 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ca1c8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca1d4 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x4521e000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7ca1dc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca1dc | 12 |
| expr_25 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ca1dc | 13 |
| expr_27 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x5f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca1dc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ca1f0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x44098000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ca1f4 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x45098000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x7ca214 | 17 |
| expr_35 | ExprNode | None (ram, 0x7ca734, 8), (unique, 0x100001b6, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ca214 | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ca214 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ca214 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000021e, 4), (const, 0x85, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca214 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x1000022a, 4), (const, 0x85, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ca214 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x85, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ca214 | 23 |
| expr_47 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x85, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ca214 | 24 |
| expr_49 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x85, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ca214 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ca214 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ca214 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x44098000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ca214 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ca214 | 29 |
| expr_59 | ExprNode | (unique, 0x1000021e, 4) (register, 0x5120, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ca214 | 30 |
| expr_61 | ExprNode | (unique, 0x1000022a, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ca224 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ca224 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ca228 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (const, 0xf, 4), (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7ca22c | 34 |
| expr_69 | ExprNode | None (ram, 0x7ca2b0, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ca230 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc559, 1) (ram, 0xcdc558, 4), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ca234 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b1, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7ca234 | 37 |
| expr_75 | ExprNode | None (ram, 0x7ca254, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ca234 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b0, 1) (ram, 0xcdc559, 1), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ca234 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x100001b0, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ca244 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7ca24c | 41 |
| expr_83 | ExprNode | None (ram, 0x31e620, 8), (const, 0x65, 4), (unique, 0x23700, 8), (const, 0x44... | — | — |
| stmt_84 | StmtNode | assignment | 0x7ca24c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ca24c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ca24c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ca24c | 45 |
| expr_91 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xb8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ca24c | 46 |
| expr_93 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xb8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ca24c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7ca250 | 48 |
| expr_97 | ExprNode | None (ram, 0x7ca2b0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ca274 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7ca2ac | 50 |
| expr_101 | ExprNode | None (ram, 0x32ba80, 8), (const, 0x65, 8), (const, 0x0, 8), (const, 0xff, 1),... | — | — |
| stmt_102 | StmtNode | assignment | 0x7ca2ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2d4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ca2ac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2d4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ca2ac | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ca2ac | 54 |
| expr_109 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2d4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ca2ac | 55 |
| expr_111 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x2d4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ca2ac | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ca2b0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7ca2b0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7ca2b0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x7ca2b0 | 60 |
| expr_121 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ca2b0 | 61 |
| expr_123 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ca2b0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ca2b4 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x1ffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ca2b8 | 64 |
| expr_129 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ca2b8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ca2bc | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x38490fdb, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7ca2c4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ca2c4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xce, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ca2c4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xce, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ca2c4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ca2c4 | 71 |
| expr_143 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xce, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ca2c4 | 72 |
| expr_145 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xce, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ca2c4 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ca2d0 | 74 |
| expr_149 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7ca2d8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ca2d8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ca2d8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ca2d8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ca2d8 | 79 |
| expr_159 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xdf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ca2d8 | 80 |
| expr_161 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xdf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ca2d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ca2e8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ca2f4 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc5228000, 4) | — | — |
| stmt_168 | StmtNode | call | 0x7ca304 | 84 |
| expr_169 | ExprNode | None (ram, 0x7ca734, 8), (unique, 0x100001c6, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ca304 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ca304 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ca304 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000222, 4), (const, 0x105, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ca304 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x1000022e, 4), (const, 0x105, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ca304 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x105, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ca304 | 90 |
| expr_181 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x105, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ca304 | 91 |
| expr_183 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x105, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ca304 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ca304 | 93 |
| expr_187 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ca304 | 94 |
| expr_189 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x7ca304 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ca304 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ca304 | 97 |
| expr_195 | ExprNode | (unique, 0x10000222, 4) (register, 0x5140, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ca304 | 98 |
| expr_197 | ExprNode | (unique, 0x1000022e, 4) (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ca30c | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ca30c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ca310 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (const, 0xe, 4), (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7ca314 | 102 |
| expr_205 | ExprNode | None (ram, 0x7ca394, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ca31c | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ca320 | 104 |
| expr_209 | ExprNode | (unique, 0x30900, 4) (unique, 0x22f00, 4), (const, 0x9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ca320 | 105 |
| expr_211 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ca320 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7ca320 | 107 |
| expr_215 | ExprNode | None (ram, 0x7ca33c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ca328 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x7ca334 | 109 |
| expr_219 | ExprNode | None (ram, 0x31e620, 8), (const, 0x66, 4), (unique, 0x23700, 8), (const, 0x44... | — | — |
| stmt_220 | StmtNode | assignment | 0x7ca334 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x138, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ca334 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x138, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ca334 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x138, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ca334 | 113 |
| expr_227 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x138, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ca334 | 114 |
| expr_229 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x138, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ca334 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x138, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7ca338 | 116 |
| expr_233 | ExprNode | None (ram, 0x7ca394, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ca35c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_236 | StmtNode | call | 0x7ca390 | 118 |
| expr_237 | ExprNode | None (ram, 0x32ba80, 8), (const, 0x66, 8), (const, 0x0, 8), (const, 0xff, 1),... | — | — |
| stmt_238 | StmtNode | assignment | 0x7ca390 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x282, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ca390 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x282, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ca390 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x282, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ca390 | 122 |
| expr_245 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x282, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ca390 | 123 |
| expr_247 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x282, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ca390 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x282, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ca394 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7ca394 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7ca394 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7ca394 | 128 |
| expr_257 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ca394 | 129 |
| expr_259 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ca394 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ca398 | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x1ffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ca39c | 132 |
| expr_265 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ca39c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ca3a0 | 134 |
| expr_269 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x38490fdb, 4) | — | — |
| stmt_270 | StmtNode | call | 0x7ca3a8 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ca3a8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ca3a8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ca3a8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ca3a8 | 139 |
| expr_279 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x14e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ca3a8 | 140 |
| expr_281 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x14e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ca3a8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ca3b4 | 142 |
| expr_285 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x45034000, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7ca3bc | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ca3bc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ca3bc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ca3bc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ca3bc | 147 |
| expr_295 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x15f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ca3bc | 148 |
| expr_297 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x15f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ca3bc | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ca3cc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x44160000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ca3d8 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x44a28000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x7ca3e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x7ca734, 8), (unique, 0x100001d6, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ca3e8 | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ca3e8 | 154 |
| expr_309 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ca3e8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000226, 4), (const, 0x185, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ca3e8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000232, 4), (const, 0x185, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ca3e8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x185, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ca3e8 | 158 |
| expr_317 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x185, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ca3e8 | 159 |
| expr_319 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x185, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ca3e8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ca3e8 | 161 |
| expr_323 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ca3e8 | 162 |
| expr_325 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | assignment | 0x7ca3e8 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x44160000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ca3e8 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ca3e8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000226, 4) (register, 0x5140, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ca3e8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000232, 4) (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ca3f0 | 167 |
| expr_335 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ca3f0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ca3f4 | 169 |
| expr_339 | ExprNode | (register, 0x105, 1) (const, 0xe, 4), (unique, 0x78c00, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7ca3f8 | 170 |
| expr_341 | ExprNode | None (ram, 0x7ca478, 1), (register, 0x105, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ca400 | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ca404 | 172 |
| expr_345 | ExprNode | (unique, 0x30900, 4) (unique, 0x22f00, 4), (const, 0x9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ca404 | 173 |
| expr_347 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ca404 | 174 |
| expr_349 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x7ca404 | 175 |
| expr_351 | ExprNode | None (ram, 0x7ca420, 1), (unique, 0x30c00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ca40c | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_354 | StmtNode | call | 0x7ca418 | 177 |
| expr_355 | ExprNode | None (ram, 0x31e620, 8), (const, 0x67, 4), (unique, 0x23700, 8), (const, 0x44... | — | — |
| stmt_356 | StmtNode | assignment | 0x7ca418 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ca418 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ca418 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ca418 | 181 |
| expr_363 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1b8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ca418 | 182 |
| expr_365 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x1b8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ca418 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b8, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7ca41c | 184 |
| expr_369 | ExprNode | None (ram, 0x7ca478, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ca440 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_372 | StmtNode | call | 0x7ca474 | 186 |
| expr_373 | ExprNode | None (ram, 0x32ba80, 8), (const, 0x67, 8), (const, 0x0, 8), (const, 0xff, 1),... | — | — |
| stmt_374 | StmtNode | assignment | 0x7ca474 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x234, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ca474 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x234, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ca474 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x234, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ca474 | 190 |
| expr_381 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x234, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ca474 | 191 |
| expr_383 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x234, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ca474 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x234, 4) | — | — |
| stmt_386 | StmtNode | return | 0x7ca490 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ca490 | 194 |
| expr_389 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ca490 | 195 |
| expr_391 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x7ca490 | 196 |
| expr_393 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ca490 | 197 |
| expr_395 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)... | — | — |
| stmt_396 | StmtNode | assignment | 0x7ca490 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ca490 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca184 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x9beb48, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x9beb48, 4) | inferred |
| 1 | 0x7ca184 | if ((unique, 0x2400, 1)) goto (ram, 0x7ca490, 1) |  | (ram, 0x7ca490, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x7ca1b8 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x1ffff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x1ffff, 4) | inferred |
| 3 | 0x7ca1bc | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x7ca1bc | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 5 | 0x7ca1c0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x38490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x38490fdb, 4) | inferred |
| 6 | 0x7ca1c8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 7 | 0x7ca1c8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x4e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x4e, 4) | inferred |
| 8 | 0x7ca1c8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x4e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x4e, 4) | inferred |
| 9 | 0x7ca1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 10 | 0x7ca1d4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x4521e000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x4521e000, 4) | inferred |
| 11 | 0x7ca1dc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 12 | 0x7ca1dc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5f, 4) | inferred |
| 13 | 0x7ca1dc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5f, 4) | inferred |
| 14 | 0x7ca1dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 15 | 0x7ca1f0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x44098000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x44098000, 4) | inferred |
| 16 | 0x7ca1f4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x45098000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x45098000, 4) | inferred |
| 17 | 0x7ca214 | (ram, 0x7ca734, 8)((unique, 0x100001b6, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x7ca734, 8), (unique, 0x100001b6, 8), (VARIABLE, 0x0, 12) | inferred |
| 18 | 0x7ca214 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 19 | 0x7ca214 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7ca214 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000021e, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000021e, 4), (const, 0x85, 4) | inferred |
| 21 | 0x7ca214 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x1000022a, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x1000022a, 4), (const, 0x85, 4) | inferred |
| 22 | 0x7ca214 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x85, 4) | inferred |
| 23 | 0x7ca214 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x85, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x85, 4) | inferred |
| 24 | 0x7ca214 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x85, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x85, 4) | inferred |
| 25 | 0x7ca214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 26 | 0x7ca214 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 27 | 0x7ca214 | (register, 0x5040, 4) = copy((const, 0x44098000, 4)) | (register, 0x5040, 4) | (const, 0x44098000, 4) | inferred |
| 28 | 0x7ca214 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 29 | 0x7ca214 | (unique, 0x1000021e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000021e, 4) | (register, 0x5120, 4) | inferred |
| 30 | 0x7ca214 | (unique, 0x1000022a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000022a, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x7ca224 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 32 | 0x7ca224 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 33 | 0x7ca228 | (register, 0x105, 1) = int_less((const, 0xf, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xf, 4), (unique, 0x78c00, 4) | inferred |
| 34 | 0x7ca22c | if ((register, 0x105, 1)) goto (ram, 0x7ca2b0, 1) |  | (ram, 0x7ca2b0, 1), (register, 0x105, 1) | inferred |
| 35 | 0x7ca230 | (ram, 0xcdc559, 1) = subpiece((ram, 0xcdc558, 4), (const, 0x1, 8)) | (ram, 0xcdc559, 1) | (ram, 0xcdc558, 4), (const, 0x1, 8) | inferred |
| 36 | 0x7ca234 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b1, 1), (const, 0x0, 1) | inferred |
| 37 | 0x7ca234 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ca254, 1) |  | (ram, 0x7ca254, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x7ca234 | (unique, 0x100001b0, 1) = int_right((ram, 0xcdc559, 1), (const, 0x1, 4)) | (unique, 0x100001b0, 1) | (ram, 0xcdc559, 1), (const, 0x1, 4) | inferred |
| 39 | 0x7ca234 | (unique, 0x100001b1, 1) = int_and((unique, 0x100001b0, 1), (const, 0x1, 1)) | (unique, 0x100001b1, 1) | (unique, 0x100001b0, 1), (const, 0x1, 1) | inferred |
| 40 | 0x7ca244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 41 | 0x7ca24c | (ram, 0x31e620, 8)((const, 0x65, 4), (unique, 0x23700, 8), (const, 0x44fa0000, 4), (const, 0x0, 4)) |  | (ram, 0x31e620, 8), (const, 0x65, 4), (unique, 0x23700, 8), (const,... | inferred |
| 42 | 0x7ca24c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4) | inferred |
| 43 | 0x7ca24c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4) | inferred |
| 44 | 0x7ca24c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | inferred |
| 45 | 0x7ca24c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb8, 4) | inferred |
| 46 | 0x7ca24c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xb8, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xb8, 4) | inferred |
| 47 | 0x7ca24c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 48 | 0x7ca250 | branch((ram, 0x7ca2b0, 1)) |  | (ram, 0x7ca2b0, 1) | inferred |
| 49 | 0x7ca274 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 50 | 0x7ca2ac | (ram, 0x32ba80, 8)((const, 0x65, 8), (const, 0x0, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (unique, 0x23700, 8), (const, 0x40a00000, 4), (const, 0x44fa0000, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (const, 0x65, 8), (const, 0x0, 8), (const, 0xff... | inferred |
| 51 | 0x7ca2ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2d4, 4) | inferred |
| 52 | 0x7ca2ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2d4, 4) | inferred |
| 53 | 0x7ca2ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d4, 4) | inferred |
| 54 | 0x7ca2ac | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2d4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2d4, 4) | inferred |
| 55 | 0x7ca2ac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2d4, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2d4, 4) | inferred |
| 56 | 0x7ca2ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 57 | 0x7ca2b0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 58 | 0x7ca2b0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 59 | 0x7ca2b0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 60 | 0x7ca2b0 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 61 | 0x7ca2b0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 62 | 0x7ca2b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 63 | 0x7ca2b4 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x1ffff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x1ffff, 4) | inferred |
| 64 | 0x7ca2b8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 65 | 0x7ca2b8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 66 | 0x7ca2bc | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x38490fdb, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x38490fdb, 4) | inferred |
| 67 | 0x7ca2c4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 68 | 0x7ca2c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xce, 4) | inferred |
| 69 | 0x7ca2c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xce, 4) | inferred |
| 70 | 0x7ca2c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | inferred |
| 71 | 0x7ca2c4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xce, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xce, 4) | inferred |
| 72 | 0x7ca2c4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xce, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xce, 4) | inferred |
| 73 | 0x7ca2c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 74 | 0x7ca2d0 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 75 | 0x7ca2d8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 76 | 0x7ca2d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdf, 4) | inferred |
| 77 | 0x7ca2d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdf, 4) | inferred |
| 78 | 0x7ca2d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdf, 4) | inferred |
| 79 | 0x7ca2d8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xdf, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xdf, 4) | inferred |
| 80 | 0x7ca2d8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xdf, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xdf, 4) | inferred |
| 81 | 0x7ca2d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 82 | 0x7ca2e8 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x43fa0000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x43fa0000, 4) | inferred |
| 83 | 0x7ca2f4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0xc5228000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc5228000, 4) | inferred |
| 84 | 0x7ca304 | (ram, 0x7ca734, 8)((unique, 0x100001c6, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x7ca734, 8), (unique, 0x100001c6, 8), (VARIABLE, 0x0, 12) | inferred |
| 85 | 0x7ca304 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 86 | 0x7ca304 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x7ca304 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000222, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000222, 4), (const, 0x105, 4) | inferred |
| 88 | 0x7ca304 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x1000022e, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x1000022e, 4), (const, 0x105, 4) | inferred |
| 89 | 0x7ca304 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x105, 4) | inferred |
| 90 | 0x7ca304 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x105, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x105, 4) | inferred |
| 91 | 0x7ca304 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x105, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x105, 4) | inferred |
| 92 | 0x7ca304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 93 | 0x7ca304 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 94 | 0x7ca304 | (unique, 0x100001c6, 8) = ptradd((unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 95 | 0x7ca304 | (register, 0x5040, 4) = copy((const, 0x43fa0000, 4)) | (register, 0x5040, 4) | (const, 0x43fa0000, 4) | inferred |
| 96 | 0x7ca304 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 97 | 0x7ca304 | (unique, 0x10000222, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000222, 4) | (register, 0x5140, 4) | inferred |
| 98 | 0x7ca304 | (unique, 0x1000022e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000022e, 4) | (register, 0x5020, 4) | inferred |
| 99 | 0x7ca30c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 100 | 0x7ca30c | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 101 | 0x7ca310 | (register, 0x105, 1) = int_less((const, 0xe, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xe, 4), (unique, 0x78c00, 4) | inferred |
| 102 | 0x7ca314 | if ((register, 0x105, 1)) goto (ram, 0x7ca394, 1) |  | (ram, 0x7ca394, 1), (register, 0x105, 1) | inferred |
| 103 | 0x7ca31c | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x15e, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | exact |
| 104 | 0x7ca320 | (unique, 0x30900, 4) = int_right((unique, 0x22f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x22f00, 4), (const, 0x9, 4) | inferred |
| 105 | 0x7ca320 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 106 | 0x7ca320 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7ca320 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ca33c, 1) |  | (ram, 0x7ca33c, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x7ca328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 109 | 0x7ca334 | (ram, 0x31e620, 8)((const, 0x66, 4), (unique, 0x23700, 8), (const, 0x44fa0000, 4), (const, 0x0, 4)) |  | (ram, 0x31e620, 8), (const, 0x66, 4), (unique, 0x23700, 8), (const,... | inferred |
| 110 | 0x7ca334 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x138, 4) | inferred |
| 111 | 0x7ca334 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x138, 4) | inferred |
| 112 | 0x7ca334 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x138, 4) | inferred |
| 113 | 0x7ca334 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x138, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x138, 4) | inferred |
| 114 | 0x7ca334 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x138, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x138, 4) | inferred |
| 115 | 0x7ca334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 116 | 0x7ca338 | branch((ram, 0x7ca394, 1)) |  | (ram, 0x7ca394, 1) | inferred |
| 117 | 0x7ca35c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 118 | 0x7ca390 | (ram, 0x32ba80, 8)((const, 0x66, 8), (const, 0x0, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x80, 1), (const, 0xff, 1), (unique, 0x23700, 8), (const, 0x40a00000, 4), (const, 0x44fa0000, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (const, 0x66, 8), (const, 0x0, 8), (const, 0xff... | inferred |
| 119 | 0x7ca390 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x282, 4) | inferred |
| 120 | 0x7ca390 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x282, 4) | inferred |
| 121 | 0x7ca390 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x282, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x282, 4) | inferred |
| 122 | 0x7ca390 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x282, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x282, 4) | inferred |
| 123 | 0x7ca390 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x282, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x282, 4) | inferred |
| 124 | 0x7ca390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x282, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x282, 4) | inferred |
| 125 | 0x7ca394 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 126 | 0x7ca394 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 127 | 0x7ca394 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 128 | 0x7ca394 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 129 | 0x7ca394 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 130 | 0x7ca394 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x7ca398 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x1ffff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x1ffff, 4) | inferred |
| 132 | 0x7ca39c | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 133 | 0x7ca39c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 134 | 0x7ca3a0 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x38490fdb, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x38490fdb, 4) | inferred |
| 135 | 0x7ca3a8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 136 | 0x7ca3a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x14e, 4) | inferred |
| 137 | 0x7ca3a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x14e, 4) | inferred |
| 138 | 0x7ca3a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4) | inferred |
| 139 | 0x7ca3a8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x14e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x14e, 4) | inferred |
| 140 | 0x7ca3a8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x14e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x14e, 4) | inferred |
| 141 | 0x7ca3a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 142 | 0x7ca3b4 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x45034000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x45034000, 4) | inferred |
| 143 | 0x7ca3bc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 144 | 0x7ca3bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15f, 4) | inferred |
| 145 | 0x7ca3bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15f, 4) | inferred |
| 146 | 0x7ca3bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | inferred |
| 147 | 0x7ca3bc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x15f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x15f, 4) | inferred |
| 148 | 0x7ca3bc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x15f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x15f, 4) | inferred |
| 149 | 0x7ca3bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 150 | 0x7ca3cc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x44160000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x44160000, 4) | inferred |
| 151 | 0x7ca3d8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x44a28000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x44a28000, 4) | inferred |
| 152 | 0x7ca3e8 | (ram, 0x7ca734, 8)((unique, 0x100001d6, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x7ca734, 8), (unique, 0x100001d6, 8), (VARIABLE, 0x0, 12) | inferred |
| 153 | 0x7ca3e8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 154 | 0x7ca3e8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x7ca3e8 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000226, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000226, 4), (const, 0x185, 4) | inferred |
| 156 | 0x7ca3e8 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000232, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000232, 4), (const, 0x185, 4) | inferred |
| 157 | 0x7ca3e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x185, 4) | inferred |
| 158 | 0x7ca3e8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x185, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x185, 4) | inferred |
| 159 | 0x7ca3e8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x185, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x185, 4) | inferred |
| 160 | 0x7ca3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 161 | 0x7ca3e8 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 162 | 0x7ca3e8 | (unique, 0x100001d6, 8) = ptradd((unique, 0x100001ce, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 163 | 0x7ca3e8 | (register, 0x5040, 4) = copy((const, 0x44160000, 4)) | (register, 0x5040, 4) | (const, 0x44160000, 4) | inferred |
| 164 | 0x7ca3e8 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 165 | 0x7ca3e8 | (unique, 0x10000226, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000226, 4) | (register, 0x5140, 4) | inferred |
| 166 | 0x7ca3e8 | (unique, 0x10000232, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000232, 4) | (register, 0x5020, 4) | inferred |
| 167 | 0x7ca3f0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | exact |
| 168 | 0x7ca3f0 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 169 | 0x7ca3f4 | (register, 0x105, 1) = int_less((const, 0xe, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xe, 4), (unique, 0x78c00, 4) | inferred |
| 170 | 0x7ca3f8 | if ((register, 0x105, 1)) goto (ram, 0x7ca478, 1) |  | (ram, 0x7ca478, 1), (register, 0x105, 1) | inferred |
| 171 | 0x7ca400 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xc8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | exact |
| 172 | 0x7ca404 | (unique, 0x30900, 4) = int_right((unique, 0x22f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x22f00, 4), (const, 0x9, 4) | inferred |
| 173 | 0x7ca404 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 174 | 0x7ca404 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x7ca404 | if ((unique, 0x30c00, 1)) goto (ram, 0x7ca420, 1) |  | (ram, 0x7ca420, 1), (unique, 0x30c00, 1) | inferred |
| 176 | 0x7ca40c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 177 | 0x7ca418 | (ram, 0x31e620, 8)((const, 0x67, 4), (unique, 0x23700, 8), (const, 0x44fa0000, 4), (const, 0x0, 4)) |  | (ram, 0x31e620, 8), (const, 0x67, 4), (unique, 0x23700, 8), (const,... | inferred |
| 178 | 0x7ca418 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4) | inferred |
| 179 | 0x7ca418 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4) | inferred |
| 180 | 0x7ca418 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4) | inferred |
| 181 | 0x7ca418 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1b8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1b8, 4) | inferred |
| 182 | 0x7ca418 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1b8, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1b8, 4) | inferred |
| 183 | 0x7ca418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 184 | 0x7ca41c | branch((ram, 0x7ca478, 1)) |  | (ram, 0x7ca478, 1) | inferred |
| 185 | 0x7ca440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 186 | 0x7ca474 | (ram, 0x32ba80, 8)((const, 0x67, 8), (const, 0x0, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x23700, 8), (const, 0x40a00000, 4), (const, 0x44fa0000, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (const, 0x67, 8), (const, 0x0, 8), (const, 0xff... | inferred |
| 187 | 0x7ca474 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x234, 4) | inferred |
| 188 | 0x7ca474 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x234, 4) | inferred |
| 189 | 0x7ca474 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x234, 4) | inferred |
| 190 | 0x7ca474 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x234, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x234, 4) | inferred |
| 191 | 0x7ca474 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x234, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x234, 4) | inferred |
| 192 | 0x7ca474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x234, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x234, 4) | inferred |
| 193 | 0x7ca490 | return  |  | (const, 0x0, 8) | inferred |
| 194 | 0x7ca490 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 195 | 0x7ca490 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 196 | 0x7ca490 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 197 | 0x7ca490 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 198 | 0x7ca490 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 199 | 0x7ca490 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca174\n0x7ca184"]
    BB1["Block 1\n0x7ca188\n0x7ca22c"]
    BB2["Block 2\n0x7ca230\n0x7ca234"]
    BB3["Block 3\n0x7ca254\n0x7ca2ac"]
    BB4["Block 4\n0x7ca238\n0x7ca250"]
    BB5["Block 5\n0x7ca2b0\n0x7ca314"]
    BB6["Block 6\n0x7ca318\n0x7ca320"]
    BB7["Block 7\n0x7ca33c\n0x7ca390"]
    BB8["Block 8\n0x7ca324\n0x7ca338"]
    BB9["Block 9\n0x7ca394\n0x7ca3f8"]
    BB10["Block 10\n0x7ca3fc\n0x7ca404"]
    BB11["Block 11\n0x7ca420\n0x7ca474"]
    BB12["Block 12\n0x7ca408\n0x7ca41c"]
    BB13["Block 13\n0x7ca490\n0x7ca490"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca174 | 0x7ca184 | 0 | 2 |
| 1 | 0x7ca188 | 0x7ca22c | 1 | 2 |
| 2 | 0x7ca230 | 0x7ca234 | 1 | 2 |
| 3 | 0x7ca254 | 0x7ca2ac | 1 | 1 |
| 4 | 0x7ca238 | 0x7ca250 | 1 | 1 |
| 5 | 0x7ca2b0 | 0x7ca314 | 3 | 2 |
| 6 | 0x7ca318 | 0x7ca320 | 1 | 2 |
| 7 | 0x7ca33c | 0x7ca390 | 1 | 1 |
| 8 | 0x7ca324 | 0x7ca338 | 1 | 1 |
| 9 | 0x7ca394 | 0x7ca3f8 | 3 | 2 |
| 10 | 0x7ca3fc | 0x7ca404 | 1 | 2 |
| 11 | 0x7ca420 | 0x7ca474 | 1 | 1 |
| 12 | 0x7ca408 | 0x7ca41c | 1 | 1 |
| 13 | 0x7ca490 | 0x7ca490 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca174\n0x7ca187"]
    BB1["Block 1\n0x7ca188\n0x7ca22f"]
    BB2["Block 2\n0x7ca230\n0x7ca237"]
    BB3["Block 3\n0x7ca238\n0x7ca253"]
    BB4["Block 4\n0x7ca254\n0x7ca2af"]
    BB5["Block 5\n0x7ca2b0\n0x7ca317"]
    BB6["Block 6\n0x7ca318\n0x7ca323"]
    BB7["Block 7\n0x7ca324\n0x7ca33b"]
    BB8["Block 8\n0x7ca33c\n0x7ca393"]
    BB9["Block 9\n0x7ca394\n0x7ca3fb"]
    BB10["Block 10\n0x7ca3fc\n0x7ca407"]
    BB11["Block 11\n0x7ca408\n0x7ca41f"]
    BB12["Block 12\n0x7ca420\n0x7ca477"]
    BB13["Block 13\n0x7ca478\n0x7ca48f"]
    BB14["Block 14\n0x7ca490\n0x7ca493"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca174 | 0x7ca187 | 5 |
| 1 | 0x7ca188 | 0x7ca22f | 42 |
| 2 | 0x7ca230 | 0x7ca237 | 2 |
| 3 | 0x7ca238 | 0x7ca253 | 7 |
| 4 | 0x7ca254 | 0x7ca2af | 23 |
| 5 | 0x7ca2b0 | 0x7ca317 | 26 |
| 6 | 0x7ca318 | 0x7ca323 | 3 |
| 7 | 0x7ca324 | 0x7ca33b | 6 |
| 8 | 0x7ca33c | 0x7ca393 | 22 |
| 9 | 0x7ca394 | 0x7ca3fb | 26 |
| 10 | 0x7ca3fc | 0x7ca407 | 3 |
| 11 | 0x7ca408 | 0x7ca41f | 6 |
| 12 | 0x7ca420 | 0x7ca477 | 22 |
| 13 | 0x7ca478 | 0x7ca48f | 6 |
| 14 | 0x7ca490 | 0x7ca493 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x7ca734, 8) |
| call_arg | callee: (ram, 0x31e620, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x7ca734, 8) |
| call_arg | callee: (ram, 0x31e620, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x7ca734, 8) |
| call_arg | callee: (ram, 0x31e620, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    RegisterPoint_callee["RegisterPoint"]
    Update -->|"call"| RegisterPoint_callee
    UpdateCoronaCoors_callee["UpdateCoronaCoors"]
    Update -->|"call"| UpdateCoronaCoors_callee
    RegisterCorona_callee["RegisterCorona"]
    Update -->|"call"| RegisterCorona_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    RegisterPoint_callee["RegisterPoint"]
    Update -->|"call"| RegisterPoint_callee
    UpdateCoronaCoors_callee["UpdateCoronaCoors"]
    Update -->|"call"| UpdateCoronaCoors_callee
    RegisterCorona_callee["RegisterCorona"]
    Update -->|"call"| RegisterCorona_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    RegisterPoint_callee["RegisterPoint"]
    Update -->|"call"| RegisterPoint_callee
    UpdateCoronaCoors_callee["UpdateCoronaCoors"]
    Update -->|"call"| UpdateCoronaCoors_callee
    RegisterCorona_callee["RegisterCorona"]
    Update -->|"call"| RegisterCorona_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CMovingThings` | `0x7ca130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ca1c8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ca1dc` | No | Yes | cosf |
| `RegisterPoint` | `CPlaneTrail` | `0x7ca734` | `0x7ca214` | No | No |  |
| `UpdateCoronaCoors` | `CCoronas` | `0x31e620` | `0x7ca24c` | No | Yes | UpdateCoronaCoors |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7ca2ac` | No | Yes | RegisterCorona |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ca2c4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ca2d8` | No | Yes | cosf |
| `RegisterPoint` | `CPlaneTrail` | `0x7ca734` | `0x7ca304` | No | No |  |
| `UpdateCoronaCoors` | `CCoronas` | `0x31e620` | `0x7ca334` | No | Yes | UpdateCoronaCoors |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7ca390` | No | Yes | RegisterCorona |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ca3a8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ca3bc` | No | Yes | sinf |
| `RegisterPoint` | `CPlaneTrail` | `0x7ca734` | `0x7ca3e8` | No | No |  |
| `UpdateCoronaCoors` | `CCoronas` | `0x31e620` | `0x7ca418` | No | Yes | UpdateCoronaCoors |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7ca474` | No | Yes | RegisterCorona |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862a0` | — | — | INDIRECTION | No | Yes |
| `0x909978` | — | — | DATA | No | Yes |
| `0x7ca13c` | CMovingThings::Update | CMovingThings | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPlaneTrails::Update | CPlaneTrails | DATA | Yes | Yes |

## Class Context: `CPlaneTrails`

```mermaid
classDiagram
    class CPlaneTrails {
        undefined ?
        Init()
        Update()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

